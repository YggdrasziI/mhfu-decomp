/* unit_088A6A78: 0x088A6A78-0x088A6C48 (ULES01213)
 *
 * Bounds (hypothesis): 2 functions before unit_088A6C48. func_088A6A78 is
 * `static` and defined before its only caller func_088A6BA0: the original
 * keeps `&r` in $a0 across that call (the compiler knows a static function
 * already compiled leaves $a0 alone); with an extern callee $a0 is
 * reloaded.
 */

#include "unk_msg.h"

/* Copies the optional fields flagged in arg1 into the record arg0. */
static void func_088A6A78(R *arg0, s32 *arg1) {
    if (arg1[0] & 0x80) {
        arg0->h.f.flags = (u16) (arg0->h.f.flags | 0x100);
        arg0->h.f.unk8 = (s16) arg1[8];
    }
    if (arg1[0] & 0x100) {
        arg0->h.f.flags = (u16) (arg0->h.f.flags | 0x200);
        arg0->h.f.unkA = (s16) arg1[9];
    }
    if (arg1[0] & 0x200) {
        arg0->h.f.flags = (u16) (arg0->h.f.flags | 0x400);
        arg0->h.f.unkC = (s16) arg1[10];
    }
    if (arg1[0] & 0x1000) {
        arg0->h.f.flags = (u16) (arg0->h.f.flags | 0x200);
        arg0->h.f.unk2 = (s8) arg1[13];
    }
    if (arg1[0] & 0x400) {
        arg0->h.f.flags = (u16) (arg0->h.f.flags | 0x800);
        arg0->h.f.unkE = (s16) arg1[11];
    }
    if (arg1[0] & 0x40) {
        arg0->h.f.flags = (u16) (arg0->h.f.flags | 0x4000);
        arg0->h.f.unk3 = (s8) arg1[7];
    }
    if (arg1[0] & 0x800) {
        arg0->h.f.flags = (u16) (arg0->h.f.flags | 0x1000);
        arg0->t.f.unk13 = (s8) arg1[12];
    }
    if (arg1[0] & 0x2000) {
        arg0->h.f.flags = (u16) (arg0->h.f.flags | 0x2000);
        arg0->t.f.unk11 = (s8) arg1[14];
    }
}

extern s32 func_088A6E44(R *, s32);

void func_088A6BA0(s32 a, s32 b, s32 c, void *arg3) {
    R r = { 0 };

    if (a == -1) {
        r.h.f.flags |= 2;
    } else {
        r.h.f.a = a;
        r.h.f.flags |= 4;
    }
    if (b != -1) {
        r.h.f.b = b;
        r.h.f.flags |= 0x20;
    }
    if (c != -1) {
        r.h.f.c = c;
        r.h.f.flags |= 0x40;
    }
    func_088A6A78(&r, arg3);
    func_088A6E44(&r, 0x10000003);
}

