/* unit_09C9A2C8: 0x09C9A2C8-0x09C9A3C8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9A2C8_game_sub.
 */
#include "unk_nodes.h"

/* func_09C9A2C8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Allocates an object with
 * func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0x1A, 0) into 0x44; on
 * failure stores the pointer to member C::v7 at 0x4C, else sets 0x41, links
 * the object with func_09C56DF8_game_sub, clears 0x29/0x2A/0x38 and stores
 * C::v6 at 0x4C.
 * Owns two pointer-to-member constants to VIRTUAL members in its .data:
 * D_09CF3460_game_sub {0, 0x24, 0} (12 bytes, with D_09CF3468_game_sub)
 * and D_09CF3470_game_sub {0, 0x20, 0} (12 bytes, with D_09CF3478_game_sub).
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
    char pad0[0x29];
    u8 b29;
    u8 b2A;
    char pad2B[0xD];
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

void func_09C9A2C8_game_sub(Obj *o) {
    if ((o->obj = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0x1A, 0)) == 0) {
        PMF pm = &C::v7;
        if (pm) {
            o->pm = pm;
        }
        return;
    }
    o->b41 = 1;
    func_09C56DF8_game_sub(o->obj, o);
    o->b2A = 0;
    o->b29 = 0;
    o->h38 = 0;
    PMF pm2 = &C::v6;
    if (pm2) {
        o->pm = pm2;
    }
}

}
