/* unit_09CC94C8: 0x09CC94C8-0x09CC9558, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC94C8_game_sub.
 */
#include "unk_main.h"

/* unit_09CC94C8: func_09CC94C8_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Stores a random value (func_088900C4 & 0x1F) + 10 at +0x3A, clears +0x38,
 * then stores a constant pointer to a VIRTUAL member at +0x1C when
 * __ptmf_test accepts it. The compiler emits {0, 0x18, 0} (this delta,
 * vtable slot offset, vptr offset) in the unit's .data, 12 bytes at
 * 0x09CF9028, with no relocation. Offset 0x18 is the fifth virtual
 * function (8-byte vtable header). C is a placeholder class (vptr at +0);
 * v0..v4 are placeholder names and are never referenced as symbols.
 */

typedef int s32;
typedef unsigned short u16;
struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
typedef void (C::*PMF)();
extern "C" {

extern Unk08A631A0 *D_08A631A0;
u16 func_088900C4(Unk08A631A0 *, s32);

void func_09CC94C8_game_sub(char *arg0) {
    PMF pm;
    *(u16 *)(arg0 + 0x3A) = (func_088900C4(D_08A631A0, 1) & 0x1F) + 10;
    *(u16 *)(arg0 + 0x38) = 0;
    pm = &C::v4;
    if (pm) {
        *(PMF *)(arg0 + 0x1C) = pm;
    }
}
}
