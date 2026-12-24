/* unit_09C89D88: 0x09C89D88-0x09C89EE4, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C89D88_game_sub.
 * Owns two pointer-to-member constants to VIRTUAL members in its .data:
 * D_09CEF2D8_game_sub {0, 0x24, 0} (12 bytes, with D_09CEF2E0_game_sub)
 * and D_09CEF2E8_game_sub {0, 0x20, 0} (12 bytes, with D_09CEF2F0_game_sub).
 */
#include "unk_nodes.h"

/* func_09C89D88_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). If flag 2 of 0x48 is set, stores the pointer to
 * member C::v7 at 0x4C. Otherwise sets the byte at 0x29 and the halfword
 * at 0x38 from the kind byte at 0x24 (0, 1, 2), allocates an object with
 * func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0x13, 0) into 0x44 and
 * links it with func_09C56DF8_game_sub, then stores C::v6 at 0x4C.
 * C is a placeholder class; structure and member names are hypotheses.
 */
typedef int s32;
typedef short s16;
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

typedef struct Obj {
    char pad0[0x24];
    u8 b24;
    char pad25[4];
    u8 b29;
    char pad2A[0xE];
    s16 h38;
    char pad3A[7];
    u8 b41;
    char pad42[2];
    char *obj;
    s32 flags;
    PMF pm;
} Obj;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;

char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(char *p, Obj *v);

static inline bool test_flag(Obj *o) {
    return (o->flags & 2) != 0;
}

void func_09C89D88_game_sub(Obj *o) {
    if (!test_flag(o) == false) {
        PMF pm = &C::v7;
        if (pm) {
            o->pm = pm;
        }
        return;
    }
    u8 k = o->b24;
    if (k == 0) {
        o->b29 = 0;
        o->h38 = 0xF;
    } else if (k == 1) {
        o->b29 = 3;
        o->h38 = 0;
    } else if (k == 2) {
        o->b29 = 2;
        o->h38 = 0;
    }
    o->obj = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0x13, 0);
    if (o->obj != 0) {
        o->obj[0x20] = 0;
        o->b41 = 1;
        func_09C56DF8_game_sub(o->obj, o);
    }
    PMF pm2 = &C::v6;
    if (pm2) {
        o->pm = pm2;
    }
}

}
