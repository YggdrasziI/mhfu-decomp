/* unit_09C6C638: 0x09C6C638-0x09C6C874, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6C638_game_sub.
 * Owns three pointer-to-member constants {0, -1, x} in its .data
 * (0x09CE9ED0-0x09CE9EFC) for func_09C6C878_game_sub, func_09C6CD50_game_sub
 * and func_09C6D5C8_game_sub; their mangled member names are resolved by
 * config/ULES01213/game_sub.aliases.ld.
 */
#include "unk_monsters.h"
#include "unk_main.h"
#include "unk_nodes.h"

/* func_09C6C638_game_sub (0x09C6C638, 0x240 bytes), overlay game_sub.ovl.
 * Owns three pointer-to-member constants {0, -1, &C::m} in its .data
 * (D_09CE9ED0_game_sub, D_09CE9EE0_game_sub, D_09CE9EF0_game_sub, 12 bytes
 * each, 16 with padding). Structure and member names are hypotheses.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

struct C {
    void func_09C6C878_game_sub();
    void func_09C6CD50_game_sub();
    void func_09C6D5C8_game_sub();
};
typedef void (C::*PMF)();

struct Ent {
    char pad00[0x20];
    char *child;        /* 0x20 */
    char pad24[0xC];
    u8 b30;             /* 0x30 */
    char pad31;
    s16 h32;            /* 0x32 */
    s16 h34;            /* 0x34 */
    s16 h36;            /* 0x36 */
    char pad38[8];
};

extern "C" {
extern Unk09D19760 *D_09D19760_game_sub;
extern Unk09C121B0 *D_09C121B0;
extern Unk08A631A0 *D_08A631A0;
char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(char *p, Unk09D19760_19030_0 *v);
void func_09AB3748(Unk09C121B0 *p);
u16 func_088900C4(Unk08A631A0 *, s32);
void func_09C6C878_game_sub(Unk09D19760_19030_0 *obj);

void func_09C6C638_game_sub(Unk09D19760_19030_0 *obj) {
    Ent *e;
    s16 i;
    f32 x, y, z, w;
    PMF pm1;
    PMF pm2;
    PMF pm3;

    obj->unk3A = 0;
    e = (Ent *)((char *)obj + 0x60);
    switch (obj->unk2A) {
    case 0:
        *(s32 *)((char *)obj + 0x1F0) = 0x44BB8000;
        *(u8 *)((char *)obj + 0x1F6) = 1;
        break;
    case 1:
        *(s32 *)((char *)obj + 0x1F0) = 0x453B8000;
        *(u8 *)((char *)obj + 0x1F6) = 2;
        break;
    }
    *(s16 *)((char *)obj + 0x1FA) = 0x2B2;
    *(s16 *)((char *)obj + 0x1F8) = *(u16 *)((char *)obj + 0x200);
    w = 0.0f;
    z = obj->unk10[2];
    y = obj->unk10[1];
    x = obj->unk10[0];
    {
        f32 *px = &x;
        Vec *dst = (Vec *)((char *)obj + 0x1E0);
        f32 *py = &y;
        f32 *pz = &z;
        f32 *pw = &w;
        asm {
            lv.s S000, 0(px)
            lv.s S001, 0(py)
            lv.s S002, 0(pz)
            lv.s S003, 0(pw)
            sv.q C000, 0(dst)
        }
    }
    func_09AB3748(D_09C121B0);
    for (i = 0; i < 3; i++, e++) {
        e->child = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 12, (obj->unk48 & 4) != 0);
        if (e->child != 0) {
            e->h32 = i + 1;
            e->child[0x20] = i;
            func_09C56DF8_game_sub(e->child, obj);
        }
        e->h34 = 0;
        e->b30 = 0;
        e->h36 = func_088900C4(D_08A631A0, 1);
    }
    func_09C6C878_game_sub(obj);
    pm1 = &C::func_09C6C878_game_sub;
    if (pm1) {
        *(PMF *)&obj->unk4C = pm1;
    }
    pm2 = &C::func_09C6CD50_game_sub;
    if (pm2) {
        *(PMF *)((char *)obj + 0x204) = pm2;
    }
    pm3 = &C::func_09C6D5C8_game_sub;
    if (pm3) {
        *(PMF *)((char *)obj + 0x210) = pm3;
    }
}
}
