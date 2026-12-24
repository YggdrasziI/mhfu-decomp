/* em21 0x09D1A200: monster state init. */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09AD3108(UnkObj_A *p, s32 bit);
extern void func_09AC8EE0(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern s32 func_09AC9020(UnkObj_A *o, s16 a1);

void func_09D1A200_em21(char *p) {
    char *q = p + 0x790;
    s16 r;

    func_09AC8EE0((UnkObj_A *)p, 1, 0, 0);
    func_09AD3108((UnkObj_A *)p, 3);
    func_09AD3108((UnkObj_A *)p, 4);
    *(s16 *)(q + 0x10) = 0;
    *(u8 *)(q + 0x7A) = 0;
    r = func_09AC9020((UnkObj_A *)p, 0);
    *(s16 *)(p + 0x2E4) = r;
    *(s16 *)(p + 0x41E) = r;
    *(u8 *)(p + 0x4B5) = 1;
    *(u8 *)(p + 0x4B6) = 1;
    *(u8 *)(p + 0x52D) = 0;
    *(u8 *)(p + 0x3D0) = 0;
    *(s32 *)(p + 0x2A8) = 0x44278000;
    *(s16 *)(q + 0xA) = 0x4000;
    *(s32 *)(q + 0x30) = 0x100;
    *(s32 *)(q + 0x34) = 0x200;
    *(s32 *)(q + 0x38) = 0x100;
    *(s32 *)(q + 0x18) = 0x2000;
    *(s32 *)(q + 0x14) = 0;
    *(u8 *)(q + 0x44) = 0;
    *(u8 *)(q + 0x45) = 0;
    *(u8 *)(q + 0x46) = 0;
    *(u8 *)(q + 0xF) = 0;
    *(s16 *)(q + 0x4E) = 0;
    *(u8 *)(q + 0x56) = 0;
    *(u8 *)(q + 0x57) = 0;
    *(s16 *)(q + 0x5E) = 0;
    *(s16 *)(q + 0x60) = 0;
    *(s16 *)(q + 0x50) = 0;
    *(u8 *)(q + 0x58) = 0;
    *(u8 *)(q + 0x59) = 0;
    *(s16 *)(q + 0x62) = 0;
    *(s16 *)(q + 0x64) = 0;
    *(s16 *)(q + 0x52) = 0;
    *(u8 *)(q + 0x5A) = 0;
    *(u8 *)(q + 0x5B) = 0;
    *(s16 *)(q + 0x66) = 0;
    *(s16 *)(q + 0x68) = 0;
    *(s16 *)(q + 0x54) = 0;
    *(u8 *)(q + 0x5C) = 0;
    *(u8 *)(q + 0x5D) = 0;
    *(s16 *)(q + 0x6A) = 0;
    *(s16 *)(q + 0x6C) = 0;
}
