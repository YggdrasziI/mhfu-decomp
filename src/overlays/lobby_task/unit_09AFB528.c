/* unit_09AFB528: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFB528_lobby_task.
 */
#include "unk_sound.h"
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

extern f32 func_09AFBC80_lobby_task(void *, f32, f32, f32);
extern Unk08A62D8C *D_08A62D8C;
extern void func_09C670A8(Vec *, s32, s32, f32, Vec *);
extern void func_09AF39B8_lobby_task(Vec *, u8, f32, u8);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09AFB528_lobby_task(Obj *o) {
    o->pos.x += o->vel.x;
    o->pos.z += o->vel.z;
    o->rot.x -= 0.5235988f;
    switch (o->step) {
    case 0:
        if (o->timer >= o->b40) {
            o->vel.y = 219.0f - o->goal.y;
            o->pos.y = 219.0f;
            o->timer = 0;
            o->step++;
        } else {
            o->pos.y = o->base.y + func_09AFBC80_lobby_task(o, (f32)(o->b40 * 2), o->vel.y, (f32)(u32)o->timer);
        }
        break;
    case 1:
        if (o->timer >= o->b41) {
            vec_copy(&o->goal, &o->pos);
            {
                Vec p = {5351.0f, 132.0f, 5056.0f, 0.0f};
                Vec v = {0.209439531f, -0.0104719764f, 0.0628318563f, 0.0f};

                func_09C670A8(&p, 0, 3, 3.0f, 0);
                p.y += 17.0f;
                func_09C670A8(&p, 2, 3, 2.25f, 0);
                func_09C670A8(&p, 4, 3, 0.6f, &v);
                func_09AF39B8_lobby_task(&p, 5, 1.6f, 0);
                func_09AF39B8_lobby_task(&p, 5, 1.6f, 1);
                func_08883B54(D_08A62D8C, 3, 0x36, 0, 0x80, 8, &o->pos, 2, 0, 0, 0);
            }
            o->step++;
        } else {
            o->pos.y = o->goal.y + func_09AFBC80_lobby_task(o, (f32)(o->b41 * 2), o->vel.y, (f32)(o->timer + o->b41));
        }
        break;
    case 2:
        o->flags &= ~1;
        break;
    }
}
