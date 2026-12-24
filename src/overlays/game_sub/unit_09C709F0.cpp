/* func_09C709F0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Clears 0x38; n = D_09CEAF98_game_sub[kind].
 * Kind 9 moves the position by (+-10, 0, -100) rotated about Y by the
 * heading at 0x3A; kinds 0x13-0x15, 0x1A, 0x1D, 0x28 draw a random
 * heading. Calls func_09C72430_game_sub, then sets up n 0x50-byte entries
 * from +0x60 by kind (jump table), each with an object from
 * func_09C336F0_game_sub linked by func_09C56DF8_game_sub, and stores the
 * pointer to member &C::v6 ({0, 0x20, 0}) at +0x4C if __ptmf_test passes.
 * Owns D_09CEB150_game_sub (12 bytes, the PMF constant) and the jump
 * tables jtbl_09CF9D90_game_sub (0xA4) and jtbl_09CF9D78_game_sub (0x18).
 * Speed setting. Matching notes: the PMF store is a static inline helper
 * (stack slot of the PMF below the rotation angle); the inner switch lists
 * its empty cases 2-4 with the default to get the jump table.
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
    s16 h0;
    s16 h2;
    char pad4[0xC];
    Vec pos;
    char pad20[0x10];
    f32 f30;
    char pad34[6];
    s16 h3A;
    s16 h3C;
    char pad3E[2];
    char *obj;
    char pad44[0xC];
} Ent;

typedef struct Obj {
    char pad0[0x10];
    Vec pos;
    char pad20[4];
    u8 kind;
    char pad25[4];
    u8 b29;
    char pad2A[0xE];
    s16 h38;
    s16 h3A;
    f32 f3C;
    char pad40[0xC];
    PMF pm;
    char pad58[8];
    Ent ent[1];
} Obj;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
extern s16 D_09CEAF98_game_sub[];
extern s16 D_09CEA7A8_game_sub[];
extern s16 D_09CEA900_game_sub[];
extern s16 D_09CEADB8_game_sub[];
extern s16 D_09CEAE68_game_sub[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(char *p, Obj *v);
extern void func_09C72430_game_sub(Obj *o);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void rot_yp(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

static inline void set_pm(Obj *o) {
    PMF pm = &C::v6;
    if (pm) {
        o->pm = pm;
    }
}

void func_09C709F0_game_sub(Obj *o) {
    Vec v;
    s16 i;
    s16 n;
    Ent *e;
    u8 kind;

    o->h38 = 0;
    kind = o->kind;
    n = D_09CEAF98_game_sub[kind];
    e = o->ent;
    switch (kind) {
    case 9:
        if (o->b29 == 1) {
            v.x = 10.0f;
            v.y = 0.0f;
            v.z = -100.0f;
        } else {
            v.x = -10.0f;
            v.y = 0.0f;
            v.z = -100.0f;
        }
        rot_yp(&v, 6.2831855f * (360.0f * (f32)o->h3A / 65536.0f / 360.0f));
        o->pos.x += v.x;
        o->pos.y += v.y;
        o->pos.z += v.z;
        break;
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x1A:
    case 0x1D:
    case 0x28:
        o->h3A = func_088900C4(D_08A631A0, 1);
        break;
    }
    func_09C72430_game_sub(o);
    for (i = 0; i < n; i++) {
        e->f30 = 1.0f;
        e->h2 = 0;
        switch (o->kind) {
        case 0:
            e->f30 = o->f3C;
            e->h3A = func_088900C4(D_08A631A0, 1);
            e->h3C = 0xFFFF & (s32)(0.5f + 65536.0f * (0.001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200)) / 360.0f);
            break;
        case 3:
        case 18:
        case 30:
        case 32:
        case 33:
            e->f30 = o->f3C;
            e->h3A = 0xFFFF & (s32)(0.5f + 65536.0f * (0.09f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200)) / 360.0f);
            break;
        case 5:
        case 10:
            e->f30 = o->f3C * (1.0f + 0.0005f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF));
            e->h3A = func_088900C4(D_08A631A0, 1);
            e->h3C = 0xFFFF & (s32)(0.5f + 65536.0f * (0.001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200)) / 360.0f);
            break;
        case 4:
        case 6:
        case 7:
        case 8:
        case 9:
        case 11:
        case 12:
        case 15:
        case 17:
        case 23:
        case 24:
        case 25:
        case 38:
        case 39:
            e->f30 = o->f3C;
            e->h3A = func_088900C4(D_08A631A0, 1);
            e->h3C = 0xFFFF & (s32)(0.5f + 65536.0f * (0.001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200)) / 360.0f);
            break;
        case 13:
            e->h2 = -i * 2;
            e->f30 = o->f3C * (1.0f + 0.2f * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF)));
            e->h3A = func_088900C4(D_08A631A0, 1);
            e->h3C = 0xFFFF & (s32)(0.5f + 65536.0f * (0.001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200)) / 360.0f);
            break;
        case 14:
            e->f30 = o->f3C;
            e->h2 = D_09CEA7A8_game_sub[i];
            switch (i) {
            case 0:
                e->h0 = 0;
                break;
            case 1:
            case 2:
                e->h0 = 1;
                break;
            }
            e->h3A = 0;
            e->h3C = 0;
            break;
        case 16:
        case 31:
        case 37:
            e->h2 = -1;
            e->f30 = o->f3C;
            e->h3A = 0;
            e->h3C = 0;
            break;
        case 19:
            e->h2 = D_09CEA900_game_sub[i] - 6;
            e->f30 = o->f3C;
            e->h3A = func_088900C4(D_08A631A0, 1);
            e->h3C = 0xFFFF & (s32)(0.5f + 65536.0f * (0.002f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200)) / 360.0f);
            break;
        case 20:
        case 27:
            e->h2 = 0;
            e->f30 = o->f3C;
            e->h3A = func_088900C4(D_08A631A0, 1);
            break;
        case 21:
        case 26:
        case 29:
            e->f30 = o->f3C;
            if (i == 0) {
                e->f30 *= 2.0f;
                e->h2 = 0;
            } else if (i == 5) {
                e->h2 = -2;
            } else {
                e->h2 = 0;
            }
            e->h3A = 0;
            e->h3C = 0;
            break;
        case 22:
        case 28:
            e->h2 = 0;
            e->f30 = o->f3C;
            e->h3A = func_088900C4(D_08A631A0, 1);
            e->h3C = (u8)func_088900C4(D_08A631A0, 1) - 0x80;
            break;
        case 34:
            e->h2 = -i * 3;
            e->f30 = o->f3C;
            e->h3A = func_088900C4(D_08A631A0, 1);
            vec_copy(&o->pos, &e->pos);
            break;
        case 35:
            e->h2 = D_09CEADB8_game_sub[i];
            e->f30 = o->f3C;
            e->h0 = i;
            vec_copy(&o->pos, &e->pos);
            e->pos.y += 30.0f;
            switch (e->h0) {
            case 0:
            case 5:
                e->h3A = 0;
                e->h3C = 0;
                break;
            case 1:
                e->h3A = func_088900C4(D_08A631A0, 1);
                e->h3C = 0x1111;
                break;
            case 2:
            case 3:
            case 4:
            default:
                e->h3A = func_088900C4(D_08A631A0, 1);
                e->h3C = 0xCCD;
                break;
            }
            break;
        case 36:
            e->h2 = D_09CEAE68_game_sub[i];
            e->f30 = o->f3C;
            e->h0 = i & 1;
            vec_copy(&o->pos, &e->pos);
            e->h3A = func_088900C4(D_08A631A0, 1);
            if (e->h0 == 0) {
                e->h3C = 0x666;
            } else {
                e->h3C = -0x665;
            }
            break;
        case 40:
            e->h2 = D_09CEA900_game_sub[i];
            e->f30 = o->f3C;
            e->h3A = func_088900C4(D_08A631A0, 1);
            e->h3C = 0xFFFF & (s32)(0.5f + 65536.0f * (0.002f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200)) / 360.0f);
            break;
        }
        e->obj = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0xD, 0);
        if (e->obj != 0) {
            e->obj[0x20] = i;
            func_09C56DF8_game_sub(e->obj, o);
        }
        e++;
    }
    set_pm(o);
}

}
