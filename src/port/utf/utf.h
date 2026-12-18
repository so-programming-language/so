/**
 * Copyright 2026 The So Authors. All rights reserved.
 * Use of this source code is governed by a BSD-style
 * license that can be found in the LICENSE file.
 */

#ifndef SO_PORT_UTF_UTF_H_
#define SO_PORT_UTF_UTF_H_

typedef unsigned short Rune;

typedef enum {
  UTFmax    = 4,
  Runesync  = 0x80,
  Runeself  = 0x80,
  Runeerror = 0xFFFD,
  Runemax   = 0x10FFFF,
} RuneConst;

int   runetochar(char *, Rune *);
int   chartorune(Rune *, char *);
int   runelen(Rune *);
int   runenlen(Rune *, int);
int   fullrune(char *, int);

char  *utfrune(char *, long);
char  *utfrrune(char *, long);
char  *utfutf(char *, char *);
char  *utfecpy(char *, char *, char *);

int   utflen(char *);
int   utfnlen(char *);

Rune  runetype(Rune);
Rune  tolowerrune(Rune);
Rune  toupperrune(Rune);
Rune  totitlerune(Rune);
int   isupperrune(Rune);
int   isloserrune(Rune);
int   istitlerune(Rune);
int   isalpharune(Rune);
int   isdigitrune(Rune);
int   isspacerune(Rune);

#endif
