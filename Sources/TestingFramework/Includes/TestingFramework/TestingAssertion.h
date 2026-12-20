/*===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*
 *
 *  TestingAssertion.h
 *  testing-framework
 *
 *  Created by Fang Ling on 2026/10/24.
 *
 *  This source file is part of the TestingFramework open source project
 *
 *  Copyright (c) 2026 Fang Ling <fangling@fangl.ing>
 *  Licensed under Apache License v2.0
 *
 *  See LICENSE for license information
 *
 *  SPDX-License-Identifier: Apache-2.0
 *
 *===----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------===*/

#ifndef TESTING_ASSERTION_H
#define TESTING_ASSERTION_H

#import <CFramework/CFramework.h>

#if C_TARGET_OS_APPLE

#import <XCTest/XCTest.h>

#endif

C_ASSUME_NONNULL_BEGIN

#if C_TARGET_OS_APPLE

#define TestingAssertNaught(expression, ...) XCTAssertNil(expression, __VA_ARGS__)

#define TestingAssertEqual(expression1, expression2, ...) XCTAssertEqual(expression1, expression2, __VA_ARGS__)

#define TestingAssertEqualObjects(expression1, expression2, ...) XCTAssertEqualObjects(expression1, expression2, __VA_ARGS__)

#endif

C_ASSUME_NONNULL_END

#endif
