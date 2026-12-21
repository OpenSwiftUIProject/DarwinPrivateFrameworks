# Combine_SPI

The `Combine_SPI` product exposes Apple Combine SPI declarations through
`@_spi(ObservableObject) import Combine_SPI` while preserving the system
`Combine` ABI via `-module-abi-name Combine` and `@_exported import Combine`.

```swift
@_spi(ObservableObject) import Combine_SPI

extension MyPropertyWrapper: _ObservableObjectProperty {
    var objectWillChange: ObservableObjectPublisher? {
        get { ... }
        set { ... }
    }
}
```

Ordinary `import Combine_SPI` re-exports the public `Combine` SDK module
without duplicating its `.swiftinterface`. The private interface adds
`Combine._ObservableObjectProperty`, whose mangled symbols bind directly to
`/System/Library/Frameworks/Combine.framework`.

## Sources

- `latest/Sources/Modules/Combine_SPI.swiftmodule/template.swiftinterface`:
  minimal public overlay re-exporting `Combine`.
- `latest/Sources/Modules/Combine_SPI.swiftmodule/template.private.swiftinterface`:
  SPI additions (`_ObservableObjectProperty`).
- `latest/tbds/`: minimal per-slice `.tbd` stubs pointing `install-name` to the
  system `Combine.framework` and exporting only the `Combine_SPI` symbols.

## Update

Edit `latest/Sources/Modules/Combine_SPI.swiftmodule/template.private.swiftinterface`
for SPI changes, then run from the repository root:

```sh
Scripts/update_frameworks.sh Combine_SPI
```

The `UpdateXCFrameworks` command plugin also runs this update.

## Supported Slices

- macOS: arm64, arm64e, x86_64.
- iOS: arm64, arm64e.
- iOS Simulator: arm64, x86_64.
- visionOS: arm64, arm64e.
- visionOS Simulator: arm64, x86_64.
