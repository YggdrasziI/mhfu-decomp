/* unit_09CC7A38: 0x09CC7A38-0x09CC7AD8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC7A38_game_sub.
 */
#include "unk_main.h"

/* func_09CC7A38_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Stores a random value masked to 4 bits at +0x38,
 * 0xFF at byte +0x3A, calls the fifth virtual method and stores the PMF
 * constant (D_09CF8F70_game_sub + D_09CF8F78_game_sub, 12 bytes of the
 * unit's .data) at +0x1C if __ptmf_test passes. C and v0..v4 are
 * placeholder names; field names are hypotheses read from the code.
 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
typedef void (C::*PMF)();

struct Obj : C {
    char pad4[0x18];
    PMF pm;             /* 0x1C */
    char pad28[0x10];
    u16 h38;            /* 0x38 */
    u8 b3A;             /* 0x3A */
};

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09CC7A38_game_sub(Obj *o) {
    o->h38 = func_088900C4(D_08A631A0, 1) & 0xF;
    o->b3A = 0xFF;
    o->v4();
    {
        PMF pm = &C::v4;
        if (pm) {
            o->pm = pm;
        }
    }
}
}
