/* func_09C79F58_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Clears 0x29, 0x2A and 0x38; n =
 * D_09CEC118_game_sub[kind]; kind 4 calls func_09C7B358_game_sub first.
 * Sets up n 0x40-byte entries from +0x60, each with an object from
 * func_09C336F0_game_sub linked by func_09C56DF8_game_sub, then by kind
 * (jump table) random headings, offsets and scales; stores the pointer
 * to member &C::v6 ({0, 0x20, 0}) at +0x4C if __ptmf_test passes.
 * Owns D_09CEC1B8_game_sub (12 bytes, the PMF constant) and the jump
 * table jtbl_09CFA278_game_sub (0x28).
 * Speed setting. Matching notes: e assigned before n; the call for kind 4
 * is a one-case switch; in kind 2 the 0/1 arm ends with `continue` (loop
 * step) and the shared `e->h38 = 0;` follows the inner switch.
 * Structure and member names are hypotheses read from the code.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
};
typedef void (C::*PMF)();

typedef struct Ent {
    char *obj;
    char pad4[0xC];
    Vec pos;
    char pad20[0x10];
    f32 f30;
    s16 h34;
    s16 h36;
    s16 h38;
    s16 h3A;
    char pad3C[4];
} Ent;

typedef struct Obj {
    char pad0[0x10];
    Vec pos;
    char pad20[4];
    u8 kind;
    char pad25[4];
    u8 b29;
    u8 b2A;
    u8 b2B;
    char pad2C[0xC];
    s16 h38;
    char pad3A[2];
    f32 f3C;
    char pad40[0xC];
    PMF pm;
    char pad58[8];
    Ent ent[1];
} Obj;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
extern s16 D_09CEC118_game_sub[];
extern s16 D_09CEBC68_game_sub[];
extern s16 D_09D1A098_game_sub[];
extern s16 D_09CEC058_game_sub[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(char *p, Obj *v);
extern void func_09C7B358_game_sub(Obj *o);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_pm(Obj *o) {
    PMF pm = &C::v6;
    if (pm) {
        o->pm = pm;
    }
}

void func_09C79F58_game_sub(Obj *o) {
    s16 n;
    s16 i;
    Ent *e;
    u8 kind;

    o->b29 = 0;
    o->b2A = 0;
    o->h38 = 0;
    e = o->ent;
    kind = o->kind;
    n = D_09CEC118_game_sub[kind];
    switch (kind) {
    case 4:
        func_09C7B358_game_sub(o);
        break;
    }
    for (i = 0; i < n; i++, e++) {
        e->obj = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0xF, 0);
        if (e->obj != 0) {
            e->obj[0x20] = i;
            func_09C56DF8_game_sub(e->obj, o);
        }
        e->h3A = i;
        e->f30 = o->f3C;
        e->h34 = 0;
        switch (o->kind) {
        case 0:
            e->h36 = func_088900C4(D_08A631A0, 1);
            e->h34 = D_09CEBC68_game_sub[i] - 4;
            vec_copy(&o->pos, &e->pos);
            switch (e->h3A) {
            case 0:
                e->h38 = (func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200;
                break;
            case 2:
                e->h38 = (func_088900C4(D_08A631A0, 1) & 0x7FF) - 0x400;
                break;
            default:
                e->h38 = 0;
                break;
            }
            break;
        case 1:
        case 6:
            e->h36 = func_088900C4(D_08A631A0, 1);
            e->h34 = -(i + 1) * 4 - (i + 1);
            vec_copy(&o->pos, &e->pos);
            e->f30 *= 1.0f - 0.2f * (f32)i;
            e->h38 = (u8)func_088900C4(D_08A631A0, 1) - 0x80;
            break;
        case 2:
            e->h36 = func_088900C4(D_08A631A0, 1);
            if (o->b2B != 1) {
                e->h34 = D_09D1A098_game_sub[i] - 5;
            }
            vec_copy(&o->pos, &e->pos);
            switch (e->h3A) {
            case 0:
            case 1:
                e->f30 *= 0.75f;
                e->h38 = 0;
                continue;
            case 2:
                break;
            }
            e->h38 = 0;
            break;
        case 3:
        case 7:
        case 8:
            if (o->b2B != 1) {
                e->h34 -= 5;
            }
            e->h36 = func_088900C4(D_08A631A0, 1);
            vec_copy(&o->pos, &e->pos);
            if (o->kind == 8 && e->h3A == 1) {
                e->f30 *= 1.3f;
            }
            break;
        case 4:
        case 5:
            e->h34 = D_09CEC058_game_sub[i];
            switch (i) {
            case 5:
            case 6:
                e->h36 = func_088900C4(D_08A631A0, 1);
                break;
            default:
                e->h36 = 0;
                break;
            }
            vec_copy(&o->pos, &e->pos);
            break;
        case 9:
            e->h3A = 1;
            e->h36 = func_088900C4(D_08A631A0, 1);
            vec_copy(&o->pos, &e->pos);
            break;
        }
    }
    set_pm(o);
}

}
