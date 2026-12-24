/* unit_09C6B108: 0x09C6B108-0x09C6B264, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6B108_game_sub.
 * Owns two pointer-to-member constants in its .data: D_09CE9CF0_game_sub
 * {0, 0x24, 0} and D_09CE9D00_game_sub {0, 0x20, 0}.
 */
#include "unk_main.h"
#include "unk_nodes.h"

/* func_09C6B108_game_sub: clears +0x38, draws three random bytes
 * (func_088900C4) into +0x29..+0x2B, allocates the record at +0x44
 * (func_09C336F0_game_sub); on failure stores a pointer to virtual member
 * slot 7 at +0x4C, else links it (func_09C56DF8_game_sub) and stores a
 * pointer to virtual member slot 6 at +0x4C. The two constants {0, 0x24, 0}
 * and {0, 0x20, 0} are the unit's .data (0x09CE9CF0 and 0x09CE9D00, 12 bytes
 * each). C, v0..v7 and Obj field names are placeholders.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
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
    char pad24[5];
    u8 b29;             /* 0x29 */
    u8 b2A;             /* 0x2A */
    u8 b2B;             /* 0x2B */
    char pad2C[0xC];
    s16 h38;            /* 0x38 */
    char pad3A[7];
    u8 b41;             /* 0x41 */
    char pad42[2];
    char *obj;          /* 0x44 */
    u32 w48;            /* 0x48 */
    PMF pm;             /* 0x4C */
};

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
extern s32 func_088900C4(Unk08A631A0 *, s32);
char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(char *p, Obj *v);

void func_09C6B108_game_sub(Obj *p) {
    p->h38 = 0;
    p->b29 = (u16)func_088900C4(D_08A631A0, 1);
    p->b2A = (u16)func_088900C4(D_08A631A0, 1);
    p->b2B = (u16)func_088900C4(D_08A631A0, 1);
    p->obj = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (p->w20 & 0xFF000000) >> 24, (p->w48 & 4) != 0);
    if (p->obj != 0) {
        p->b41 = 1;
        func_09C56DF8_game_sub(p->obj, p);
    } else {
        PMF pm = &C::v7;
        if (pm) {
            p->pm = pm;
        }
        return;
    }
    {
        PMF pm = &C::v6;
        if (pm) {
            p->pm = pm;
        }
    }
}
}
