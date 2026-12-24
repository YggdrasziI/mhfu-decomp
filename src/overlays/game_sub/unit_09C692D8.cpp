/* unit_09C692D8: 0x09C692D8-0x09C693F4, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C692D8_game_sub.
 * Owns two pointer-to-member constants in its .data: D_09CE9AD8_game_sub
 * {0, 0x24, 0} and D_09CE9AE8_game_sub {0, 0x20, 0}.
 */
#include "unk_nodes.h"

/* func_09C692D8_game_sub: allocates the record at +0x44
 * (func_09C336F0_game_sub); on failure stores a pointer to virtual member
 * slot 7 at +0x4C, else links it (func_09C56DF8_game_sub), calls virtual
 * slot 6 and stores a pointer to it at +0x4C. The two constants {0, 0x24, 0}
 * and {0, 0x20, 0} are the unit's .data (0x09CE9AD8 and 0x09CE9AE8, 12 bytes
 * each). C, v0..v7 and Obj field names are placeholders.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned int u32;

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

struct Obj {
    char pad00[0x20];
    u32 w20;            /* 0x20 */
    char pad24[0x14];
    s16 h38;            /* 0x38 */
    char pad3A[7];
    u8 b41;             /* 0x41 */
    char pad42[2];
    char *obj;          /* 0x44 */
    u32 w48;            /* 0x48 */
    PMF pm;             /* 0x4C */
};

extern "C" {
extern Unk09D19760 *D_09D19760_game_sub;
char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(char *p, Obj *v);

void func_09C692D8_game_sub(Obj *p) {
    p->obj = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (p->w20 & 0xFF000000) >> 24, (p->w48 & 4) != 0);
    if (p->obj == 0) {
        PMF pm = &C::v7;
        if (pm) {
            p->pm = pm;
        }
        return;
    }
    {
        p->b41 = 1;
        func_09C56DF8_game_sub(p->obj, p);
        p->h38 = 0;
        ((C *)p)->v6();
        {
            PMF pm = &C::v6;
            if (pm) {
                p->pm = pm;
            }
        }
    }
}
}
