/* unit_09CBD948: 0x09CBD948-0x09CBDA08, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBD948_game_sub.
 */

/* unit_09CBD948: func_09CBD948_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * When the halfword at +0x3A0 of D_09A4F060->unk0 is neither 1 nor 2, compares
 * the pointer to member at +0x1C with a constant pointer to a VIRTUAL
 * member: the compiler emits {0, 0x18, 0} in the unit's .data, 12 bytes at
 * 0x09CF8618, with no relocation (fifth virtual function). When equal,
 * calls func_0884CBD8(D_089CBFFC, 8, obj, obj + 0x40, 0). C is a
 * placeholder class; v0..v4 are placeholder names. Matching notes: the
 * 1-or-2 test is one bool expression (beq/beql with the 1 in the slot);
 * the bool result of the PMF compare is tested against true.
 */

#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_stage.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
typedef void (C::*PMF)();
extern "C" {
extern Unk09A4F060 *D_09A4F060;
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_09CBD948_game_sub(char *arg0) {
    s16 h = D_09A4F060->unk0->unk3A0;
    bool f = h == 1 || h == 2;
    if ((u8)f != 1) {
        PMF pm = &C::v4;
        bool eq = *(PMF *)(arg0 + 0x1C) == pm;
        if (eq == true) {
            func_0884CBD8(D_089CBFFC, 8, (UnkObj_A *)arg0, arg0 + 0x40, 0);
        }
    }
}
}
