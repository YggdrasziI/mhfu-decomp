/* unit_09BB5730: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB5730_game_task.
 */
#include "unk_nodes.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad0[0x10];
    Vec mtx[4];
    char pad50[0x30];
    char anim[4];
    char pad84[0x38];
    u16 hBC;
    char padBE[0x117];
    u8 b1D5;
    u8 b1D6;
    char pad1D7[0x29];
    f32 f200;
    char pad204[0x4];
    f32 f208;
    char pad20C[0x204];
    s32 w410;
    char pad414[0x70];
    s32 w484;
    char pad488[0xD2];
    s16 h55A;
    char pad55C[0x8];
    u8 b564;
    char pad565[0xAF];
    s32 w614;
    char pad618[0xB08];
    s32 w1120;
    s32 w1124;
    char pad1128[0x10];
    u16 h1138;
} Obj;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09A6F4C0_game_task(Obj *, s32, s16, s16);
extern void func_088D5C74(Obj *, s32, s32, s32);
extern u8 func_08864408(f32, char *, s32);
extern void func_09A677F8_game_task(Obj *, s32, s32, s32);
extern void func_09A67778_game_task(Obj *, u16, s32, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, Obj *, s32, s32);
extern s32 func_09A8B4D0_game_task(Obj *, s32);
extern void func_09BB6C40_game_task(Obj *);
extern void func_08865CEC(Obj *, s16);
extern void func_09C6B460(Obj *, s32);

static inline void vec_xform(Vec *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline s32 in_range(char *anim, f32 from, f32 to) {
    if (func_08864408(from, anim, 0) != 0 && func_08864408(to, anim, 0) == 0) {
        return 1;
    }
    return 0;
}

void func_09BB5730_game_task(Obj *p, s32 mode) {
    Vec in;
    Vec out;

    switch (p->b1D5) {
    case 0:
        p->b1D6 = 0xFF;
        if (mode == 0) {
            p->b1D5 = 2;
            func_088D5C74(p, 0x585, 4, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x3C, 0);
        } else {
            p->b1D5++;
            func_088D5C74(p, 0x3F6, 2, 0);
            if (p->h1138 != 0) {
                p->h1138 = 0;
                func_09C6B460(p, 4);
            }
        }
        func_09A6F4C0_game_task(p, 0, 1, 0);
        p->w410 |= 8;
        break;
    case 1:
        if (!(p->hBC & 1)) {
            p->b1D5++;
            func_08865CEC(p, 0);
            func_088D5C74(p, 0x585, 4, 0x18);
            func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x3C, 0);
        }
        break;
    case 2:
    default:
        if ((u8)func_09A8B4D0_game_task(p, 0x10) == 1) {
            break;
        }
        if (!(p->hBC & 1)) {
            func_09A677F8_game_task(p, 0, 4, 0);
            break;
        }
        if (p->b1D6 == 0xFF) {
            if ((u8)in_range(p->anim, 34.0f, 64.0f)) {
                if (p->w1120 == 1 && p->b564 == 0 && (s32)((p->w614 & 0x1000) != 0) == 0) {
                    p->b1D6 = 4;
                } else if (p->w484 & 0x4000) {
                    p->b1D6 = 0x12;
                } else if (p->w1124 == 2) {
                    p->b1D6 = 0x13;
                }
            }
        } else if (func_08864408(44.0f, p->anim, 0) != 0) {
            if (p->b1D6 == 0x12) {
                if (p->h55A >= 0x4B) {
                    func_09A67778_game_task(p, 1, 0x12, 4);
                }
            } else if (p->b1D6 == 4) {
                func_09BB6C40_game_task(p);
                func_09A67778_game_task(p, 1, 4, 4);
            } else if (p->b1D6 == 0x13) {
                func_09A67778_game_task(p, 1, 0x13, 4);
            }
            break;
        }
        if (mode == 1 && func_08864408(50.0f, p->anim, 0) == 0) {
            in.x = 0.0f;
            in.y = 0.0f;
            in.z = 3.0f;
            vec_xform(p->mtx, &in, &out);
            p->f200 += out.x;
            p->f208 += out.z;
        }
        break;
    }
}
