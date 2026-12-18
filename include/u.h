/**
 * Copyright 2026 The So Authors. All rights reserved.
 * Use of this source code is governed by a BSD-style
 * license that can be found in the LICENSE file.
 */

#ifndef SO_U_H_
#define SO_U_H_

#include <ctype.h>
#include <fcntl.h>
#include <inttypes.h>
#include <math.h>
#include <pthread.h>
#include <setjmp.h>
#include <stdarg.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/types.h>
#include <unistd.h>

typedef signed   char       schar;
typedef unsigned char       uchar;
typedef unsigned short      ushort;
typedef unsigned int        uint;
typedef unsigned long       ulong;
typedef unsigned long long  uvlong;
typedef long long           vlong;

typedef uint8_t             u8;
typedef int8_t              s8;
typedef uint16_t            u16;
typedef int16_t             s16;
typedef uint32_t            u32;
typedef int32_t             s32;
typedef uint64_t            u64;
typedef int64_t             s64;
typedef uintptr_t           uptr;
typedef intptr_t            sptr;

#endif
