/* em07: func_09D1A200_em07 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern void func_09AD3108(Unk09AC46B0 *p, s32 bit);
extern s32 func_09AC9020(Unk09AC46B0 *o, s16 a1);
extern void func_09AC8EE0(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
extern void func_09AC8630(UnkObj_A *, s32, s32);
extern void func_09D1E7F8_em07(Unk089BE7F0 *o);
void func_09D1A200_em07(Unk089BE7F0 *o);
}

void func_09D1A200_em07(Unk089BE7F0 *o)
{
    Unk089BE7F0_790 *p = &o->unk790;
    s16 v;

    func_09AD3108(o, 2);
    func_09AD3108(o, 3);
    v = func_09AC9020(o, 0);
    o->unk2E4 = v;
    o->unk41E = v;
    o->unk4B5 = 1;
    o->unk4B6 = 1;
    o->unk4B9 = 1;
    o->unk4BA = 15;
    func_09AC8EE0(o, 1, 0, 0);
    func_09AC8630((UnkObj_A *)o, 0, 1);
    p->unkC = 0x44BB8000;
    p->unk14 = 0;
    p->unk10 = 0;
    p->unk0 = 0;
    p->unk2 = 150;
    p->unk13 = 3;
    func_09D1E7F8_em07(o);
}
