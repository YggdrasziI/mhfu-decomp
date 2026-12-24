/* unit_09C6DB38: 0x09C6DB38-0x09C6DD10, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6DB38_game_sub.
 * Owns four pointer-to-member constants in its .data (0x09CE9F70-0x09CE9FAC):
 * {0, 0x24, 0} (C::v7), then {0, -1, x} for func_09C6DD10_game_sub,
 * func_09C6E020_game_sub and func_09C6E2B8_game_sub; their mangled member
 * names are resolved by config/ULES01213/game_sub.aliases.ld.
 */
#include "unk_nodes.h"

/* func_09C6DB38_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Clears 0x29/0x2A/0x38, allocates its record (func_09C336F0_game_sub); on
 * failure clears flag 0x10 and stores the pointer to virtual member
 * {0, 0x24, 0} at +0x4C, else links the record (func_09C56DF8_game_sub),
 * copies its position into the record (+0x10), sets the height from the
 * owner (+0x2CC), calls func_09C6DD10_game_sub and stores three pointers to
 * members {0, -1, func} at +0x4C, +0x204, +0x210.
 * Field and class names are placeholders.
 */
typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    void func_09C6DD10_game_sub();
    void func_09C6E020_game_sub();
    void func_09C6E2B8_game_sub();
};
typedef void (C::*PMF)();

struct Obj {
    char pad00[0xC];
    char *owner;        /* 0x0C */
    Vec pos;            /* 0x10 */
    char pad20[9];
    u8 b29;             /* 0x29 */
    u8 b2A;             /* 0x2A */
    char pad2B[0xD];
    s16 h38;            /* 0x38 */
    char pad3A[7];
    u8 b41;             /* 0x41 */
    char pad42[2];
    char *p44;          /* 0x44 */
    u32 flags;          /* 0x48 */
    PMF pm;             /* 0x4C */
    char pad58[0x204 - 0x58];
    PMF pm204;          /* 0x204 */
    PMF pm210;          /* 0x210 */
};

extern "C" {
extern Unk09D19760 *D_09D19760_game_sub;
char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(char *p, Obj *v);
void func_09C6DD10_game_sub(Obj *o);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C6DB38_game_sub(Obj *o) {
    o->b29 = 0;
    o->b2A = 0;
    o->h38 = 0;
    if ((o->p44 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0xC, (o->flags & 4) != 0)) == 0) {
        o->flags &= ~0x10;
        {
            PMF pm = &C::v7;
            if (pm) {
                o->pm = pm;
            }
        }
        return;
    }
    o->b41 = 1;
    func_09C56DF8_game_sub(o->p44, o);
    vec_copy(&o->pos, (Vec *)(o->p44 + 0x10));
    o->pos.y = *(f32 *)(o->owner + 0x2CC);
    func_09C6DD10_game_sub(o);
    {
        PMF pm = &C::func_09C6DD10_game_sub;
        if (pm) {
            o->pm = pm;
        }
    }
    {
        PMF pm = &C::func_09C6E020_game_sub;
        if (pm) {
            o->pm204 = pm;
        }
    }
    {
        PMF pm = &C::func_09C6E2B8_game_sub;
        if (pm) {
            o->pm210 = pm;
        }
    }
}
}
