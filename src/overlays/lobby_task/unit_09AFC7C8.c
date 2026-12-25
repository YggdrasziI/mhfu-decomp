/* unit_09AFC7C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFC7C8_lobby_task.
 * Names are hypotheses read from the code.
 */
#include "unk_village.h"
#include "unk_game.h"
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
    char *vtbl;         /* 0x00 */
    s32 flags;          /* 0x04 */
    s32 w08;            /* 0x08 */
    s32 w0C;            /* 0x0C */
    char pad10[0xC];
    char pm[0xC];       /* 0x1C */
    char pad28[4];
    char *mdl;          /* 0x2C */
    char *w30;          /* 0x30 */
    char *owner;        /* 0x34 */
    u8 step;            /* 0x38 */
    u8 alpha;           /* 0x39 */
    u16 frame;          /* 0x3A */
    u16 wait;           /* 0x3C */
    u16 part;           /* 0x3E */
    f32 v40[4];         /* 0x40 */
    Vec scale;          /* 0x50 */
    char *kscale;       /* 0x60 */
    char *kalpha;       /* 0x64 */
} Obj;

extern Unk089CC438 *D_089CC438;
extern Unk09CFB898 *D_09CFB898;
extern char D_09B0DDD8_lobby_task[];
extern char D_09B0DE00_lobby_task[];
extern char D_09B0DE20_lobby_task[];
extern char D_09B0DE48_lobby_task[];

extern s32 func_09C1C108(Unk09CFB898 *);
extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void func_08852618(Unk089CC438 *arg0, char *k, f32 *out, f32 t);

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

void func_09AFC7C8_lobby_task(Obj *o) {
    f32 a;

    if (func_09C1C108(D_09CFB898) != 6) {
        o->flags &= ~1;
        return;
    }
    o->frame++;
    if (o->kscale != 0) {
        func_08852114(D_089CC438, o->kscale, &o->scale, (f32)(u32)o->frame);
    }
    if (o->kalpha != 0) {
        func_08852618(D_089CC438, o->kalpha, &a, (f32)(u32)o->frame);
        o->alpha = (u32)(255.0f * a);
    }
    switch (o->step) {
    case 0:
        if (o->frame > o->wait) {
            o->kscale = 0;
            o->kalpha = 0;
            o->frame = 0;
            o->step++;
        }
        break;
    case 1:
        if (*(u8 *)(o->owner + 0x1D7) == 1) {
            o->kscale = D_09B0DDD8_lobby_task;
            o->kalpha = D_09B0DE00_lobby_task;
            o->frame = 0;
            o->step++;
        }
        break;
    case 2:
        if (*(u8 *)(o->owner + 0x1D7) == 2) {
            o->wait = 60;
            o->kscale = D_09B0DE20_lobby_task;
            o->kalpha = D_09B0DE48_lobby_task;
            o->frame = 0;
            o->step = 3;
        } else if (*(u8 *)(o->owner + 0x1D7) == 3) {
            o->wait = 30;
            o->kscale = 0;
            o->kalpha = 0;
            vec_set(&o->scale, 1.0f, 1.0f, 1.0f, 1.0f);
            o->alpha = 0xFF;
            o->frame = 0;
            o->step = 4;
        }
        break;
    case 3:
    case 4:
        if (o->frame > o->wait) {
            o->flags &= ~1;
        }
        break;
    }
}
