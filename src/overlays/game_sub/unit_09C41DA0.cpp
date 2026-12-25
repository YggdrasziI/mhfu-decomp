/* unit_09C41DA0: 0x09C41DA0-0x09C41E58, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C41DA0_game_sub.
 */
#include "unk_monsters.h"
#include "unk_player.h"

/*
 * func_09C41DA0_game_sub: calls virtual method slot 0x2C on each of the
 * four objects of func_088DCEBC, then on the twenty object pointers at
 * +0x1220 of D_09C121B0. Speed setting; the vtable has an 8-byte header,
 * so slot 0x2C is the tenth method (m9).
 */
#pragma optimize_for_size off
typedef int s32;

struct VObj {
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual void m3();
    virtual void m4();
    virtual void m5();
    virtual void m6();
    virtual void m7();
    virtual void m8();
    virtual void m9();
};

extern "C" Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern Unk09A4F0C4 *D_09A4F0C4;
extern "C" Unk09C121B0 *D_09C121B0;

static inline VObj *get(Unk09C121B0 *t, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (VObj *)t->unk1220[i];
}

extern "C" void func_09C41DA0_game_sub(void) {
    s32 i;
    s32 j;
    VObj *o;

    for (i = 0; i < 4; i++) {
        o = (VObj *)func_088DCEBC(D_09A4F0C4, i);
        if (o != 0) {
            o->m9();
        }
    }
    for (j = 0; j < 20; j++) {
        o = get(D_09C121B0, j);
        if (o != 0) {
            o->m9();
        }
    }
}
