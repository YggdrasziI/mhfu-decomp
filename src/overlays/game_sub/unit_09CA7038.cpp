/* unit_09CA7038: 0x09CA7038-0x09CA7180, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA7038_game_sub.
 */
#include "unk_stage.h"
#include "unk_nodes.h"

/* func_09CA7038_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointers to member). Clears a few state fields,
 * allocates a record (func_09C336F0_game_sub, mode = flag 0x4 of +0x48)
 * into +0x44. On failure stores &C::v7 at +0x4C. Otherwise links the
 * record (func_09C56DF8_game_sub), sets byte +0xA2C8 of D_09A4F060, calls
 * the object's virtual v6 and stores &C::v6 at +0x4C.
 * Owns two pointer-to-member constants: {0, 0x24, 0} = &C::v7 at
 * 0x09CF5F98 (12 bytes, split by splat as D_09CF5F98_game_sub +
 * D_09CF5FA0_game_sub) and {0, 0x20, 0} = &C::v6 at 0x09CF5FA8 (12 bytes,
 * D_09CF5FA8_game_sub + D_09CF5FB0_game_sub).
 * C, v0..v7 and Obj field names are placeholders.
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

struct Obj : C {
    char pad04[0x1C];
    u32 w20;            /* 0x20 */
    char pad24[5];
    u8 b29;             /* 0x29 */
    u8 b2A;             /* 0x2A */
    u8 b2B;             /* 0x2B */
    char pad2C[0xC];
    s16 h38;            /* 0x38 */
    s16 h3A;            /* 0x3A */
    char pad3C[4];
    u8 b40;             /* 0x40 */
    char pad41[3];
    char *rec;          /* 0x44 */
    u32 flags;          /* 0x48 */
    PMF pm;             /* 0x4C */
};

extern "C" {
extern Unk09A4F060 *D_09A4F060;
extern Unk09D19760 *D_09D19760_game_sub;
char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(char *p, Obj *v);

void func_09CA7038_game_sub(Obj *o) {
    o->b29 = 0;
    o->b2A = 0;
    o->b2B = 0;
    o->h38 = 0;
    o->h3A = 0;
    o->b40 = 0;
    o->rec = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (o->w20 & 0xFF000000) >> 24, (o->flags & 4) != 0);
    if (o->rec != 0) {
        o->rec[0x20] = 0;
        func_09C56DF8_game_sub(o->rec, o);
        D_09A4F060->unkA2C8 = 1;
    } else {
        PMF pm = &C::v7;
        if (pm) {
            o->pm = pm;
        }
        return;
    }
    o->v6();
    {
        PMF pm = &C::v6;
        if (pm) {
            o->pm = pm;
        }
    }
}
}
