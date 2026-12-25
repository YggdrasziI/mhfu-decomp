/* unit_09CBC250: 0x09CBC250-0x09CBC300, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBC250_game_sub.
 */
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_game.h"

/* unit_09CBC250: func_09CBC250_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Same shape as func_09CBB070_game_sub: compares the pointer to member at
 * +0x1C with a constant pointer to the fifth virtual member ({0, 0x18, 0},
 * 12 bytes emitted by the compiler in the unit's .data, at 0x09CF85B8 in
 * the original). When equal, and unless bit 2 of the word at +0x28 is set
 * together with bit 0 of the byte at D_089CC438 + 0x419, calls
 * func_0884CBD8(D_089CBFFC, 5, obj, obj + 0x50, 0). C is a placeholder
 * class (vptr at +0); v0..v4 are placeholder names.
 */

typedef int s32;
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
extern Unk089CBFFC *D_089CBFFC;
extern Unk089CC438 *D_089CC438;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_09CBC250_game_sub(char *arg0) {
    PMF pm = &C::v4;
    bool eq = *(PMF *)(arg0 + 0x1C) == pm;
    if (eq == true) {
        if ((*(s32 *)(arg0 + 0x28) & 4) == 0 || (D_089CC438->unk419 & 1) == 0) {
            func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)arg0, arg0 + 0x50, 0);
        }
    }
}
}
