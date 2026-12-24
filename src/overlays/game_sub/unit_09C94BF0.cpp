/* unit_09C94BF0: 0x09C94BF0-0x09C94D10, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C94BF0_game_sub.
 * Owns the pointer-to-member constants D_09CF2550_game_sub {0, 0x24, 0}
 * and D_09CF2560_game_sub {0, 0x20, 0} in its .data.
 */
#include "unk_nodes.h"

/* func_09C94BF0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Clears 0x29 and allocates its record
 * (func_09C336F0_game_sub) into 0x44. On failure stores a pointer to
 * virtual member slot 7 at +0x4C; otherwise sets 0x41, links the record
 * (func_09C56DF8_game_sub), sets flag 0x10 of 0x48, stores a pointer to
 * virtual member slot 6 at +0x4C and calls virtual slot 6.
 * Structure and member names are hypotheses read from the code.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};
typedef void (C::*PMF)();

struct Obj : C {
    char pad04[0x1C];
    u32 w20;
    char pad24[5];
    u8 b29;
    char pad2A[0x17];
    u8 b41;
    char pad42[2];
    char *p44;
    s32 flags;
    PMF pm;
};

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(char *p, Obj *v);

void func_09C94BF0_game_sub(Obj *o) {
    o->b29 = 0;
    if ((o->p44 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (o->w20 & 0xFF000000) >> 24, 0)) == 0) {
        PMF pm = &C::v7;
        if (pm) {
            o->pm = pm;
        }
        return;
    }
    {
        o->b41 = 1;
        func_09C56DF8_game_sub(o->p44, o);
        o->flags |= 0x10;
        PMF pm = &C::v6;
        if (pm) {
            o->pm = pm;
        }
        o->v6();
    }
}

}
