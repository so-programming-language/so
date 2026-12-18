/**
 * Copyright 2026 The So Authors. All rights reserved.
 * Use of this source code is governed by a BSD-style
 * license that can be found in the LICENSE file.
 */

#ifndef SO_PORT_UTF_PORT_H_
#define SO_PORT_UTF_PORT_H_

typedef unsigned char       uchar;
typedef unsigned short      ushort;
typedef unsigned int        uint;
typedef unsigned long       ulong;
typedef unsigned long long  uvlong;
typedef long long           vlong;

#ifndef USED
#define USED(x)   (void)(x)
#endif

#define nil       ((void*)0)
#define nelem(x)  (sizeof(x)/sizeof((x)[0]))

#endif
