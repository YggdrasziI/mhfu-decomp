/* em07: func_09D1A200_em07 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_09AD3108(UnkObj_A *p, s32 bit);
extern s32 func_09AC9020(UnkObj_A *o, s16 a1);
extern void func_09AC8EE0(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern void func_09AC8630(UnkObj_A *, s32, s32);
extern void func_09D1E7F8_em07(UnkObj_A *o);

void func_09D1A200_em07(char *o)
{
    char *p = o + 0x790;
    s16 v;

    func_09AD3108((UnkObj_A *)o, 2);
    func_09AD3108((UnkObj_A *)o, 3);
    v = func_09AC9020((UnkObj_A *)o, 0);
    *(s16 *)(o + 0x2E4) = v;
    *(s16 *)(o + 0x41E) = v;
    *(u8 *)(o + 0x4B5) = 1;
    *(u8 *)(o + 0x4B6) = 1;
    *(u8 *)(o + 0x4B9) = 1;
    *(u8 *)(o + 0x4BA) = 15;
    func_09AC8EE0((UnkObj_A *)o, 1, 0, 0);
    func_09AC8630((UnkObj_A *)o, 0, 1);
    *(s32 *)(p + 0xC) = 0x44BB8000;
    *(u8 *)(p + 0x14) = 0;
    *(s16 *)(p + 0x10) = 0;
    *(u8 *)(p + 0x0) = 0;
    *(s16 *)(p + 0x2) = 150;
    *(u8 *)(p + 0x13) = 3;
    func_09D1E7F8_em07((UnkObj_A *)o);
}
