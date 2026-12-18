/**
 * Copyright 2026 The So Authors. All rights reserved.
 * Use of this source code is governed by a BSD-style
 * license that can be found in the LICENSE file.
 */

#ifndef SO_FMT_H_
#define SO_FMT_H_

#include <stdarg.h>

#include "u.h"
#include "utf.h"

typedef struct Fmt Fmt;
struct Fmt {
  u8        runes;          /* output buffer is runes or chars? */
  void     *start;          /* of buffer */
  void     *to;             /* current place in the buffer */
  void     *stop;           /* end of the buffer; overwritten if flush fails */
  s32     (*flush)(Fmt *);  /* called when to == stop */
  void     *farg;           /* to make flush a closure */
  s32       nfmt;           /* num chars formatted so far */
  va_list   args;           /* args passed to dofmt */
  s32       r;              /* % format Rune */
  s32       width;
  s32       prec;
  u32       flags;
  char     *decimal;        /* decimal point; cannot be "" */

  /* For %'d */
  char     *thousands;      /* separator for thousands */

  /* Each char is an integer indicating #digits before next separator. Values:
   *    \xFF: no more grouping (or \x7F; defined to be CHAR_MAX in POSIX)
   *    \x00: repeat previous indefinitely
   *    \x**: count that many
   */
  char     *grouping;       /* descriptor of separator placement */
};

typedef enum FmtConst {
  FmtWitdh      = 1,
  FmtLeft       = FmtWitdh << 1,
  FmtPrecision  = FmtWitdh << 2,
  FmtSharp      = FmtWitdh << 3,
  FmtSpace      = FmtWitdh << 4,
  FmtSign       = FmtWitdh << 5,
  FmtApost      = FmtWitdh << 6,
  FmtZero       = FmtWitdh << 7,
  FmtUnsigned   = FmtWitdh << 8,
  FmtShort      = FmtWitdh << 9,
  FmtLong       = FmtWitdh << 10,
  FmtVLong      = FmtWitdh << 11,
  FmtComma      = FmtWitdh << 12,
  FmtByte       = FmtWitdh << 13,
  FmtLDouble    = FmtWitdh << 14,
  FmtFlag       = FmtWitdh << 15,
} FmtConst;

#endif
