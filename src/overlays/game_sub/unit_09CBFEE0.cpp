/* unit_09CBFEE0: 0x09CBFEE0-0x09CBFF78, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBFEE0_game_sub.
 */
#include "unk_objects.h"
#include "unk_draw.h"

/* unit_09CBFEE0: func_09CBFEE0_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF8808, with no
 * relocation. Offset 0x18 is the fifth virtual function (8-byte vtable
 * header). When equal and the halfword at +0x3C is not -1, calls
 * func_0884CBD8(D_089CBFFC, 5, obj, obj + 0x50, 0). C is a placeholder
 * class (vptr at +0); v0..v4 are placeholder names and are never
 * referenced as symbols.
 */

typedef int s32;
typedef short s16;
struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
typedef void (C::*PMF)();
extern "C" {
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_09CBFEE0_game_sub(char *arg0) {
    PMF pm = &C::v4;
    bool eq = *(PMF *)(arg0 + 0x1C) == pm;
    if (eq == true) {
        if (*(s16 *)(arg0 + 0x3C) != -1) {
            func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)arg0, arg0 + 0x50, 0);
        }
    }
}
}
