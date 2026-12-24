/* unit_09CC65C0: 0x09CC65C0-0x09CC6668, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC65C0_game_sub.
 */
#include "unk_main.h"

/* func_09CC65C0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Clears the bytes at 0x34/0x35,
 * stores func_088900C4(D_08A631A0, 1) & 0xF at 0x36, clears 0x38, calls
 * the virtual function at vtable offset 0x18 (v4), then stores a pointer
 * to member at 0x1C if __ptmf_test passes.
 * The pointer to member is a constant to a VIRTUAL member: {0, 0x18, 0},
 * 12 bytes of the unit's .data at 0x09CF8F00 (split by splat as
 * D_09CF8F00_game_sub + D_09CF8F08_game_sub); offset 0x18 is the fifth
 * virtual function. Obj is a placeholder class.
 * Structure and member names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

struct Obj;
typedef void (Obj::*PMF)();

struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    char pad4[0x18];
    PMF pm;
    char pad28[0xC];
    u8 b34;
    u8 b35;
    s16 h36;
    s16 h38;
};

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09CC65C0_game_sub(Obj *o) {
    o->b35 = 0;
    o->b34 = 0;
    o->h36 = func_088900C4(D_08A631A0, 1) & 0xF;
    o->h38 = 0;
    o->v4();
    PMF pm = &Obj::v4;
    if (pm) {
        o->pm = pm;
    }
}

}
