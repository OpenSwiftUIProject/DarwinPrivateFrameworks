#!/bin/bash

set -euo pipefail

SCRIPT_DIR="$(cd "$(dirname "$0")" && pwd)"
FRAMEWORK_ROOT="$SCRIPT_DIR/latest"
OUTPUT_ROOT="$FRAMEWORK_ROOT/Combine_SPI.xcframework"
SOURCE_MODULES="$FRAMEWORK_ROOT/Sources/Modules/Combine_SPI.swiftmodule"

write_interface() {
    local modules="$1"
    local name="$2"
    local target="$3"
    local output="$modules/$name.swiftinterface"
    cat > "$output" <<HEADER
// swift-interface-format-version: 1.0
// swift-module-flags: -target $target -enable-objc-interop -enable-library-evolution -swift-version 5 -module-name Combine_SPI -module-abi-name Combine
HEADER
    cat "$SOURCE_MODULES/template.swiftinterface" >> "$output"
    cp "$output" "$modules/$name.private.swiftinterface"
    printf '\n' >> "$modules/$name.private.swiftinterface"
    cat "$SOURCE_MODULES/template.private.swiftinterface" >> "$modules/$name.private.swiftinterface"
}

generate_framework() {
    local slice="$1"
    local framework="$OUTPUT_ROOT/$slice/Combine_SPI.framework"
    local contents="$framework"
    if [[ "$slice" == macos-* ]]; then
        contents="$framework/Versions/A"
        mkdir -p "$contents/Resources"
        cp "$FRAMEWORK_ROOT/Sources/Info.plist" "$contents/Resources/Info.plist"
        ln -sfn A "$framework/Versions/Current"
        ln -sfn Versions/Current/Modules "$framework/Modules"
        ln -sfn Versions/Current/Resources "$framework/Resources"
        ln -sfn Versions/Current/Combine_SPI.tbd "$framework/Combine_SPI.tbd"
    else
        mkdir -p "$contents"
        cp "$FRAMEWORK_ROOT/Sources/Info.plist" "$contents/Info.plist"
    fi
    cp "$FRAMEWORK_ROOT/tbds/$slice/Combine_SPI.tbd" "$contents/Combine_SPI.tbd"
    local modules="$contents/Modules/Combine_SPI.swiftmodule"
    mkdir -p "$modules"
    case "$slice" in
        macos-*)
            for arch in arm64 arm64e x86_64; do
                write_interface "$modules" "$arch-apple-macos" "$arch-apple-macos11.3"
            done
            ;;
        ios-arm64-arm64e)
            for arch in arm64 arm64e; do
                write_interface "$modules" "$arch-apple-ios" "$arch-apple-ios14.5"
            done
            ;;
        ios-arm64-x86_64-simulator)
            for arch in arm64 x86_64; do
                write_interface "$modules" "$arch-apple-ios-simulator" "$arch-apple-ios14.5-simulator"
            done
            ;;
        xros-arm64-x86_64-simulator)
            for arch in arm64 x86_64; do
                write_interface "$modules" "$arch-apple-xros-simulator" "$arch-apple-xros1.0-simulator"
            done
            ;;
        xros-arm64-arm64e)
            for arch in arm64 arm64e; do
                write_interface "$modules" "$arch-apple-xros" "$arch-apple-xros1.0"
            done
            ;;
    esac
}

rm -rf "$OUTPUT_ROOT"
mkdir -p "$OUTPUT_ROOT"
cp "$FRAMEWORK_ROOT/Info.plist" "$OUTPUT_ROOT/Info.plist"
generate_framework macos-arm64e-arm64-x86_64
generate_framework ios-arm64-arm64e
generate_framework ios-arm64-x86_64-simulator
generate_framework xros-arm64-x86_64-simulator
generate_framework xros-arm64-arm64e
