/* unit_09CBB6A0: 0x09CBB6A0-0x09CBB720, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBB6A0_game_sub.
 */
#include "unk_objects.h"
#include "unk_draw.h"

/* func_09CBB6A0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). If the pointer to member at +0x1C equals
 * &C::v4 ({0, 0x18, 0}), calls func_0884CBD8(D_089CBFFC, 6, o, o + 0x40, 1).
 * Owns D_09CF8538_game_sub (12 bytes, the PMF constant).
 * Structure and member names are hypotheses read from the code.
 */

typedef unsigned char u8;
typedef int s32;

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
};

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_09CBB6A0_game_sub(Obj *o)
{
    PMF pm = &C::v4;

    if ((u8)(o->pm == pm) == 1) {
        func_0884CBD8(D_089CBFFC, 6, (UnkObj_A *)o, (char *)o + 0x40, 1);
    }
}

}
