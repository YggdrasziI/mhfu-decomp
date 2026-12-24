/* unit_09AFBA48: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFBA48_lobby_task.
 */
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
    s32 vptr;
    s32 flags;
    char pad8[0x24];
    char *mdl;
    char *anim;
    char *unk34;
    u8 step;
    u8 kind;
    u8 alpha;
    u8 pad3B;
    s16 h3C;
    u16 timer;
    u8 b40;
    u8 b41;
    char pad42[0xE];
    Vec pos;
    Vec base;
    Vec goal;
    Vec vel;
    Vec rot;
    f32 mtx[16];
} Obj;

extern Unk089CC438 *D_089CC438;
extern f32 func_088526B4(Unk089CC438 *);
extern f32 func_09AFBC80_lobby_task(void *, f32, f32, f32);

#define SPIN() (6.2831855f * ((0.5f + 0.5f * func_088526B4(D_089CC438)) / 360.0f))

static inline void mtx_identity(f32 *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_scale(f32 *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m[0] = x;
    m[5] = y;
    m[10] = z;
}

void func_09AFBA48_lobby_task(Obj *o) {
    f32 s = 0.5f + 0.5f * ((f32)(u32)o->timer / 16.0f);

    switch (o->step) {
    case 0:
        if (o->timer >= 16) {
            o->step++;
        } else if (o->timer <= 12) {
            if (o->timer > 8) {
                o->alpha -= 60;
            }
            o->pos.x += o->vel.x;
            o->pos.y = o->base.y + func_09AFBC80_lobby_task(o, 12.0f, o->vel.y, (f32)(u32)o->timer);
            o->pos.z += o->vel.z;
        }
        mtx_scale(o->mtx, s, s, s);
        o->rot.x += SPIN();
        o->rot.y += SPIN();
        o->rot.z += SPIN();
        break;
    case 1:
        o->flags &= ~1;
        break;
    }
}
