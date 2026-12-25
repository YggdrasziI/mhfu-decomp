/* unit_09D1A200: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A200_em83.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* em83 overlay: initial state of the monster and of its work area at +0x790. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

extern "C" {
extern void func_09AC8EE0(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
extern void func_09AD3108(Unk09AC46B0 *p, s32 bit);
extern s32 func_09AC9020(Unk09AC46B0 *o, s16 a1);
void func_09D1A200_em83(Unk089BB4A4 *o, s32 a);
}

/* The second parameter is unread here; the callers pass it. */
void func_09D1A200_em83(Unk089BB4A4 *o, s32 a) {
    Unk089BB4A4_790 *w = &o->unk790;
    s16 v;

    func_09AC8EE0(o, 1, 0, 0);
    func_09AD3108(o, 3);
    func_09AD3108(o, 4);
    w->unk10 = 0;
    v = func_09AC9020(o, 0);
    o->unk2E4 = v;
    o->unk41E = v;
    o->unk4B5 = 1;
    o->unk4B6 = 1;
    o->unk52D = 0;
    o->unk3D0 = 0;
    o->unk2A8 = 500.0f;
    w->unkA = 0x4000;
    w->unk30 = 0x100;
    w->unk34 = 0x200;
    w->unk38 = 0x100;
    w->unk18 = 0x2000;
    w->unk14 = 0;
    w->unk7A = 0x1E;
    w->unk44 = 0;
    w->unk45 = 0;
    w->unk46 = 0;
    w->unkF = 0;
    w->unk4E[0] = 0;
    w->unk56[0][0] = 0;
    w->unk56[0][1] = 0;
    w->unk5E[0][0] = 0;
    w->unk5E[0][1] = 0;
    w->unk4E[1] = 0;
    w->unk56[1][0] = 0;
    w->unk56[1][1] = 0;
    w->unk5E[1][0] = 0;
    w->unk5E[1][1] = 0;
    w->unk4E[2] = 0;
    w->unk56[2][0] = 0;
    w->unk56[2][1] = 0;
    w->unk5E[2][0] = 0;
    w->unk5E[2][1] = 0;
    w->unk4E[3] = 0;
    w->unk56[3][0] = 0;
    w->unk56[3][1] = 0;
    w->unk5E[3][0] = 0;
    w->unk5E[3][1] = 0;
}
