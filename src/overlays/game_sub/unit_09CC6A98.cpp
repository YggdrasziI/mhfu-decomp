/* unit_09CC6A98: 0x09CC6A98-0x09CC6B50, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC6A98_game_sub.
 */
#include "unk_main.h"

/* func_09CC6A98_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Sets +0x4 to 3, clears +0x8 and +0xC, stores a
 * constant pointer to a VIRTUAL member ({0, 0x14, 0}, 12 bytes of the
 * unit's .data at 0x09CF8F50) at +0x1C when __ptmf_test accepts it, stores
 * the second argument at +0x34 and a random bit (func_088900C4 % 2) at the
 * byte +0x38. C is a placeholder class; offsets are raw, meanings are
 * hypotheses.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};
typedef void (C::*PMF)();

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09CC6A98_game_sub(C *self, s32 arg1) {
    char *o = (char *)self;

    *(s32 *)(o + 0x4) = 3;
    *(s32 *)(o + 0x8) = 0;
    *(s32 *)(o + 0xC) = 0;
    PMF pm = &C::v3;
    if (pm) {
        *(PMF *)(o + 0x1C) = pm;
    }
    *(s32 *)(o + 0x34) = arg1;
    *(signed char *)(o + 0x38) = (s32)func_088900C4(D_08A631A0, 1) % 2;
}
}
