//
//  ContentView.swift
//  DarwinPrivateFrameworks

@_spi(ObservableObject) import Combine_SPI
import SwiftUI

@propertyWrapper
private struct TrackedProperty<Value>: _ObservableObjectProperty {
    var wrappedValue: Value {
        willSet {
            objectWillChange?.send()
        }
    }

    var objectWillChange: ObservableObjectPublisher?

    init(wrappedValue: Value) {
        self.wrappedValue = wrappedValue
    }
}

private final class CounterModel: ObservableObject {
    @TrackedProperty var count = 0

    var isPublisherInstalled: Bool {
        _count.objectWillChange != nil
    }
}

struct ContentView: View {
    @StateObject private var model = CounterModel()

    var body: some View {
        NavigationStack {
            Form {
                Section {
                    LabeledContent("Count", value: "\(model.count)")
                    LabeledContent("Publisher Installed") {
                        Label(
                            model.isPublisherInstalled ? "Yes" : "No",
                            systemImage: model.isPublisherInstalled ? "checkmark.circle.fill" : "minus.circle"
                        )
                        .foregroundStyle(model.isPublisherInstalled ? .green : .secondary)
                    }
                } footer: {
                    Text("`CounterModel` uses a custom `_ObservableObjectProperty` wrapper discovered by Combine's synthesized `objectWillChange`.")
                }

                Section {
                    Button("Increment") {
                        model.count += 1
                    }
                    Button("Reset") {
                        model.count = 0
                    }
                    .disabled(model.count == 0)
                }
            }
            .formStyle(.grouped)
            .navigationTitle("Combine SPI")
        }
        #if os(macOS)
        .frame(minWidth: 400, minHeight: 280)
        #endif
    }
}

#Preview {
    ContentView()
}
