/* unit_09CC3700: 0x09CC3700-0x09CC37A0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC3700_game_sub.
 */
#include "unk_main.h"

/* func_09CC3700_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Clears the halfword at 0x38, sets 0x3A to
 * 200 + (random & 0x7F) (func_088900C4(D_08A631A0, 1)), calls the
 * object's virtual function at vtable offset 0x18, then stores the
 * pointer to member {0, 0x18, 0} (virtual) at 0x1C if __ptmf_test passes.
 * Owns the 12-byte PMF constant at 0x09CF8D70 (split by splat as
 * D_09CF8D70_game_sub + D_09CF8D78_game_sub).
 * C is a placeholder class; structure and member names are hypotheses
 * read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;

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
    PMF pm;
    char pad28[0x10];
    s16 h38;
    s16 h3A;
};

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *arg0, s32 arg1);

void func_09CC3700_game_sub(Obj *o) {
    o->h38 = 0;
    o->h3A = (func_088900C4(D_08A631A0, 1) & 0x7F) + 200;
    o->v4();
    PMF pm = &C::v4;
    if (pm) {
        o->pm = pm;
    }
}

}
