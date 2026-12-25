/* unit_09CC4BD8: 0x09CC4BD8-0x09CC4C88, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC4BD8_game_sub.
 */
#include "unk_objects.h"
#include "unk_draw.h"

/* unit_09CC4BD8: func_09CC4BD8_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF8DF0, with no
 * relocation. When equal, calls func_0884CBD8(D_089CBFFC, 7 or 6, obj,
 * obj + 0x40, 1), 7 when bit 0x80 of the word at +0x28 is set. C is a
 * placeholder class (vptr at +0); v0..v4 are placeholder names and are
 * never referenced as symbols.
 */

typedef int s32;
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

void func_09CC4BD8_game_sub(char *arg0) {
    PMF pm = &C::v4;
    bool eq = *(PMF *)(arg0 + 0x1C) == pm;
    if (eq == true) {
        if (*(s32 *)(arg0 + 0x28) & 0x80) {
            func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)arg0, arg0 + 0x40, 1);
        } else {
            func_0884CBD8(D_089CBFFC, 6, (UnkObj_A *)arg0, arg0 + 0x40, 1);
        }
    }
}
}
