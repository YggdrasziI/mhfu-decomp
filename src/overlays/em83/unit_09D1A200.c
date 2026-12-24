/* unit_09D1A200: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A200_em83.
 */
#include "unk_objects.h"

/* em83 overlay: initial state of the monster and of its work area at +0x790. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

extern void func_09AC8EE0(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern void func_09AD3108(UnkObj_A *p, s32 bit);
extern s32 func_09AC9020(UnkObj_A *o, s16 a1);

/* The second parameter is unread here; the callers pass it. */
void func_09D1A200_em83(char *o, s32 a) {
    char *w = o + 0x790;
    s16 v;

    func_09AC8EE0((UnkObj_A *)o, 1, 0, 0);
    func_09AD3108((UnkObj_A *)o, 3);
    func_09AD3108((UnkObj_A *)o, 4);
    *(s16 *)(w + 0x10) = 0;
    v = func_09AC9020((UnkObj_A *)o, 0);
    *(s16 *)(o + 0x2E4) = v;
    *(s16 *)(o + 0x41E) = v;
    *(u8 *)(o + 0x4B5) = 1;
    *(u8 *)(o + 0x4B6) = 1;
    *(u8 *)(o + 0x52D) = 0;
    *(u8 *)(o + 0x3D0) = 0;
    *(f32 *)(o + 0x2A8) = 500.0f;
    *(s16 *)(w + 0xA) = 0x4000;
    *(s32 *)(w + 0x30) = 0x100;
    *(s32 *)(w + 0x34) = 0x200;
    *(s32 *)(w + 0x38) = 0x100;
    *(s32 *)(w + 0x18) = 0x2000;
    *(s32 *)(w + 0x14) = 0;
    *(u8 *)(w + 0x7A) = 0x1E;
    *(u8 *)(w + 0x44) = 0;
    *(u8 *)(w + 0x45) = 0;
    *(u8 *)(w + 0x46) = 0;
    *(u8 *)(w + 0xF) = 0;
    *(s16 *)(w + 0x4E) = 0;
    *(u8 *)(w + 0x56) = 0;
    *(u8 *)(w + 0x57) = 0;
    *(s16 *)(w + 0x5E) = 0;
    *(s16 *)(w + 0x60) = 0;
    *(s16 *)(w + 0x50) = 0;
    *(u8 *)(w + 0x58) = 0;
    *(u8 *)(w + 0x59) = 0;
    *(s16 *)(w + 0x62) = 0;
    *(s16 *)(w + 0x64) = 0;
    *(s16 *)(w + 0x52) = 0;
    *(u8 *)(w + 0x5A) = 0;
    *(u8 *)(w + 0x5B) = 0;
    *(s16 *)(w + 0x66) = 0;
    *(s16 *)(w + 0x68) = 0;
    *(s16 *)(w + 0x54) = 0;
    *(u8 *)(w + 0x5C) = 0;
    *(u8 *)(w + 0x5D) = 0;
    *(s16 *)(w + 0x6A) = 0;
    *(s16 *)(w + 0x6C) = 0;
}
