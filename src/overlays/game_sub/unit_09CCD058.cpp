/* unit_09CCD058: 0x09CCD058-0x09CCD108, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCD058_game_sub.
 */
#include "unk_main.h"

/* func_09CCD058_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Stores the float bit patterns
 * 10000.0f / 0 / 8250.0f at 0x40/0x44/0x48, a func_088900C4 value at 0x34,
 * clears 0x38, calls virtual slot 0x18, then stores &C::v4 at 0x1C if
 * __ptmf_test passes. Owns the pointer-to-member constant
 * D_09CF9198_game_sub {0, 0x18, 0} (12 bytes, split by splat as
 * D_09CF9198_game_sub + D_09CF91A0_game_sub) in its .data.
 * Matching notes: the floats are stored as s32 bit patterns (lui/ori + sw).
 * Structure and member names are hypotheses read from the code.
 */
typedef int s32;
typedef unsigned short u16;
typedef float f32;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
typedef void (C::*PMF)();

struct Obj : C {
    char pad04[0x18];
    PMF pm;             /* 0x1C */
    char pad28[0xC];
    u16 h34;            /* 0x34 */
    s32 w38;            /* 0x38 */
    char pad3C[4];
    s32 f40;            /* 0x40 */
    s32 f44;            /* 0x44 */
    s32 f48;            /* 0x48 */
};

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09CCD058_game_sub(Obj *o) {
    o->f40 = 0x461C4000; /* 10000.0f */
    o->f44 = 0;
    o->f48 = 0x4600E800; /* 8250.0f */
    o->h34 = func_088900C4(D_08A631A0, 1);
    o->w38 = 0;
    o->v4();
    PMF pm = &C::v4;
    if (pm) {
        o->pm = pm;
    }
}
}
