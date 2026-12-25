/* unit_09D1D798: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D798_em15.
 */
#include "unk_objects.h"

/* em15 overlay: initial state of the monster and of its work area at +0x790. */

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern void func_09AC8EE0(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern void func_09AD3108(Unk09AC46B0 *p, s32 bit);
extern s32 func_09AC9020(Unk09AC46B0 *o, s16 a1);

void func_09D1D798_em15(Unk09AC46B0 *o) {
    char *w = o->unk790;
    s16 v;

    func_09AC8EE0((UnkObj_A *)o, 1, 0, 0);
    func_09AD3108(o, 3);
    func_09AD3108(o, 4);
    v = func_09AC9020(o, 0);
    o->unk2E4 = v;
    o->unk41E = v;
    o->unk4B5 = 1;
    o->unk4B6 = 0;
    o->unk52D = 0;
    o->unk3D0 = 0;
    *(s16 *)(w + 0x14) = 0x4000;
    *(s32 *)(w + 0x30) = 0x100;
    *(s32 *)(w + 0x34) = 0x200;
    *(s32 *)(w + 0x38) = 0x100;
    *(s32 *)(w + 0x1C) = 0;
    *(u8 *)(w + 0x50) = 0;
    *(u8 *)(w + 0x51) = 0;
    *(u8 *)(w + 0xC) = 0;
}
