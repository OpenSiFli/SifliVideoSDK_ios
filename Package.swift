
// swift-tools-version: 6.0
// The swift-tools-version declares the minimum version of Swift required to build this package.

import PackageDescription

let package = Package(
    name: "SifliVideoSDK",
    platforms: [
        .iOS(.v13), // 必须：最低部署版本要求已变为 iOS 13.0
        .macOS(.v10_15) // 保持不变，除非你有特定理由需要更新
    ],
    products: [
        .library(
            name: "SifliVideoSDK",
            targets: ["SifliVideoSDK"]),
    ],
    targets: [
        .binaryTarget(
            name: "SifliVideoSDK",
            path: "Sources/SifliVideoSDK/SifliVideoSDK.xcframework"
        )
    ]
)
