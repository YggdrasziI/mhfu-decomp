/* func_09C76990_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). n = D_09CEB830_game_sub[kind]; kind 10 clears
 * 0x3A, kind 3 calls func_088C4200. Then sets up n 0x40-byte entries from
 * +0x60 by kind (jump table jtbl_09CFA0C8_game_sub, 18 words), each with
 * an object from func_09C336F0_game_sub linked by func_09C56DF8_game_sub,
 * and stores the pointer to member {0, -1, func_09C771A8_game_sub}
 * (D_09CEBAE8_game_sub, 12 bytes) at +0x4C if __ptmf_test passes.
 * Speed setting. func_088C4200 is declared with a char * sixth parameter
 * (s32 in its definition) for the argument set-up order.
 * Structure and member names are hypotheses read from the code.
 */
#include "unk_stage.h"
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
    void func_09C771A8_game_sub();
};
typedef void (C::*PMF)();

typedef struct Ent {
    f32 f0;
    f32 f4;
    f32 f8;
    char padC[4];
    Vec pos;
    char *obj;
    f32 f24;
    f32 f28;
    f32 f2C;
    s16 h30;
    s16 h32;
    s16 h34;
    s16 h36;
    s16 h38;
    char pad3A[6];
} Ent;

typedef struct Obj {
    char pad0[0x10];
    Vec pos;
    u32 w20;
    u8 kind;
    char pad25[0x15];
    s16 h3A;
    f32 f3C;
    char pad40[0xC];
    PMF pm;
    char pad58[8];
    Ent ent[1];
} Obj;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F060 *D_09A4F060;
extern Unk09D19760 *D_09D19760_game_sub;
extern s16 D_09CEB830_game_sub[];
extern s16 D_09CEB820_game_sub[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_088C4200(Unk09A4F060 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, char *arg5, s32 arg6, s32 arg7, s32 arg_sp0, s32 arg_sp4, u16 arg_sp8);
extern char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(char *p, Obj *v);
extern void func_09C78DF8_game_sub(Obj *o, Ent *e);
extern void func_09C78F38_game_sub(Obj *o, Ent *e);
extern void func_09C79090_game_sub(Obj *o, Ent *e);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_pm(Obj *o) {
    PMF pm = &C::func_09C771A8_game_sub;
    if (pm) {
        o->pm = pm;
    }
}

void func_09C76990_game_sub(Obj *o) {
    s16 n;
    Ent *e;
    s16 i;
    s16 k;

    n = D_09CEB830_game_sub[o->kind];
    e = o->ent;
    switch (o->kind) {
    case 3:
        func_088C4200(D_09A4F060, 0, 6, 0x10, 9, (char *)&o->pos, 0, 0x60, (u8)((o->w20 & 0xFF000000) >> 24), 0, 0);
        break;
    case 10:
        o->h3A = 0;
        break;
    }
    for (i = 0; i < n; i++, e++) {
        e->obj = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0xE, 0);
        if (e->obj != 0) {
            e->obj[0x20] = i;
            func_09C56DF8_game_sub(e->obj, o);
        }
        e->h32 = 0;
        e->h30 = 0;
        switch (o->kind) {
        case 0:
        case 11:
        case 16:
            k = i;
            e->h34 = i;
            if (k == 0) {
                e->pos.x = 0.0f;
                e->pos.y = 0.0f;
                e->pos.z = 0.0f;
            }
            if (k == 1 || k == 2) {
                if (func_088900C4(D_08A631A0, 1) & 1) {
                    e->h34 = 0xFF;
                } else {
                    e->h32 = -((func_088900C4(D_08A631A0, 1) & 3) + 3);
                    e->pos.x = 0.2f * o->f3C * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
                    e->pos.y = 0.2f * o->f3C * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
                    e->pos.z = 0.0f;
                }
            }
            e->h36 = func_088900C4(D_08A631A0, 1);
            switch (o->kind) {
            case 0:
            case 11:
                if (k > 0) {
                    e->h34 = k + 1;
                }
                break;
            case 16:
                if (k > 0) {
                    e->h34 = k + 2;
                }
                break;
            }
            break;
        case 1:
            k = i;
            e->h34 = i;
            e->h32 = -3 - k * 2;
            e->pos.x = o->f3C * (f32)((func_088900C4(D_08A631A0, 1) & 0x1F) - 0x10);
            e->pos.y = o->f3C * (f32)((func_088900C4(D_08A631A0, 1) & 0x1F) - 0x10);
            e->pos.z = 20.0f + (f32)(k * 20);
            e->f28 = o->f3C * (1.0f + 0.5f * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF)));
            e->h36 = func_088900C4(D_08A631A0, 1);
            break;
        case 3:
        case 12:
            if (i == 0) {
                e->h34 = 0xFF;
                e->h32 = 0;
                e->h30 = func_088900C4(D_08A631A0, 1) & 0xF;
                e->f0 = 2.0f;
                e->f4 = 2.0f;
                e->f8 = 1.0f;
                e->f24 = 1.0f;
                e->pos.x = 0.0f;
                e->pos.y = 0.0f;
                e->pos.z = 0.0f;
            } else {
                e->h34 = i - 1;
                func_09C78DF8_game_sub(o, e);
                e->h32 = -e->h34 * 5;
            }
            e->f28 = 1.0f;
            break;
        case 4:
        case 17:
            e->h32 = D_09CEB820_game_sub[i];
            if (i < 3) {
                e->h36 = 0;
                e->h34 = i;
            } else {
                e->h36 = func_088900C4(D_08A631A0, 1);
                e->h34 = 3;
            }
            vec_copy(&o->pos, &e->pos);
            break;
        case 5:
            e->h34 = i;
            vec_copy(&o->pos, &e->pos);
            break;
        case 6:
        case 14:
        case 15:
            k = i;
            e->h34 = k - 1;
            func_09C78F38_game_sub(o, e);
            e->h32 = -k * 5;
            e->f28 = 1.0f;
            break;
        case 8:
            e->h32 = -6;
            e->h36 = func_088900C4(D_08A631A0, 1);
            e->h34 = func_088900C4(D_08A631A0, 1) & 7;
            if ((e->h34 & 2) == 0) {
                e->h38 = 0xFFFF & (s32)(0.5f + 65536.0f * (0.375f * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF))) / 360.0f);
            } else {
                e->h38 = 0xFFFF & (s32)(0.5f + 65536.0f * (0.5f * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF))) / 360.0f);
            }
            if (e->h34 & 4) {
                e->h38 = -e->h38;
            }
            e->f28 = 0.7f + 0.0008f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF);
            e->f2C = 0.5f + 0.0005f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF);
            e->pos.x = 0.2f * o->f3C * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
            e->pos.y = 0.1f * o->f3C * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
            e->pos.z = -30.0f - 5.0f * (f32)i;
            break;
        case 9:
        case 13:
            e->h34 = i;
            e->h36 = func_088900C4(D_08A631A0, 1);
            e->f24 = 1.0f;
            break;
        case 10:
            func_09C79090_game_sub(o, e);
            e->h32 = i - i * 16;
            e->f28 = 1.0f;
            break;
        case 2:
        case 7:
        default:
            e->h34 = i;
            break;
        }
    }
    set_pm(o);
}

}
