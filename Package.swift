// swift-tools-version: 6.2

//===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===//
//
//  Package.swift
//  testing-framework
//
//  Created by Fang Ling on 2026/12/6.
//
//  This source file is part of the TestingFramework open source project
//
//  Copyright (c) 2026 Fang Ling <fangling@fangl.ing>
//  Licensed under Apache License v2.0
//
//  See LICENSE for license information
//
//  SPDX-License-Identifier: Apache-2.0
//
//===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===//

import PackageDescription

let package = Package(
  name: "testing-framework",
  products: [
    .library(name: "TestingFramework", targets: ["TestingFramework"])
  ],
  dependencies: [
    .package(url: "https://github.com/fang-ling/c-framework.git", from: "0.0.0-snapshot.0")
  ],
  targets: [
    .target(
      name: "TestingFramework",
      dependencies: [
        .product(name: "CFramework", package: "c-framework")
      ],
      publicHeadersPath: "Includes"
    )
  ]
)
