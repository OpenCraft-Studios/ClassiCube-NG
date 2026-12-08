// Copyright (c) 2027, OpenCraft Studios
// SPDX-License-Identifier: BSD-3-Clause

#pragma once

#ifndef __cplusplus

#include <stddef.h>
#include <stdint.h>
typedef int8_t  cc_int8;
typedef int16_t cc_int16;
typedef int32_t cc_int32;
typedef int64_t cc_int64;

typedef uint8_t  cc_uint8;
typedef uint16_t cc_uint16;
typedef uint32_t cc_uint32;
typedef uint64_t cc_uint64;

typedef uintptr_t cc_uintptr;

#include <stdbool.h>
typedef bool cc_bool;

#else

#include <cstddef>
#include <cstdint>
typedef std::int8_t  cc_int8;
typedef std::int16_t cc_int16;
typedef std::int32_t cc_int32;
typedef std::int64_t cc_int64;

typedef std::uint8_t  cc_uint8;
typedef std::uint16_t cc_uint16;
typedef std::uint32_t cc_uint32;
typedef std::uint64_t cc_uint64;

typedef std::uintptr_t cc_uintptr;

typedef bool cc_bool;

#endif

typedef cc_uint32 cc_codepoint;
typedef cc_uint16 cc_unichar;
