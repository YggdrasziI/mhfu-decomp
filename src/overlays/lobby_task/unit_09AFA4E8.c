/* unit_09AFA4E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFA4E8_lobby_task.
 * Step of the 20 falling pieces.
 */
#include "unk_main.h"
#include "unk_camera.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Row {
    u16 anim;
    s16 dist;
    s16 x;
    s16 y;
    u8 start;
    u8 kind;
} Row;

typedef struct Ent {
    u8 state;
    u16 start;
    f32 scale;
    f32 ang;
    f32 step;
    Vec pos;
} Ent;

typedef struct Ent2 {
    u8 state;
    u16 time;
    f32 ang;
    f32 step;
    f32 x;
    f32 y;
    char pad14[0xC];
    Vec pos;
} Ent2;

typedef struct Obj {
    char pad0[4];
    s32 flags;
    char pad8[0x24];
    char *mdl;
    char *unk30;
    u8 state;
    f32 alpha;
    char pad3C[4];
    Ent ent[12];
    Ent2 ent2[20];
    u16 time;
    char pad582[0xE];
    Vec pos;
} Obj;

extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09AFA0B8_lobby_task(Obj *, s32);

static inline void vec_scale(Vec *src, Vec *dst, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline f32 sin_vfpu(f32 a) {
    f32 r;
    f32 *pr = &r;
    f32 *pa = &a;
    asm {
        lv.s S000, 0(pa)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

void func_09AFA4E8_lobby_task(Obj *o) {
    s32 i;
    f32 s;

    for (i = 0; i < 20; i++) {
        switch (o->ent2[i].state) {
        case 0:
            if (o->time < 0x3C) {
                break;
            }
            if (--o->ent2[i].time > 0) {
                break;
            }
            o->ent2[i].state++;
            o->ent2[i].time = func_088900C4(D_08A631A0, 1) % 10;
        case 1:
            o->ent2[i].y -= 6.0f;
            s = 30.0f * sin_vfpu(6.2831855f * (6.0f * (f32)(o->ent2[i].time % 60) / 360.0f));
            o->ent2[i].ang += o->ent2[i].step;
            vec_scale((Vec *)&D_089CBBE4->unkC80[8], &o->ent2[i].pos, -230.0f);
            vec_add(&o->ent2[i].pos, (Vec *)&D_089CBBE4->unkC80[12], &o->ent2[i].pos);
            o->ent2[i].pos.x += o->ent2[i].x - s;
            o->ent2[i].pos.y += o->ent2[i].y;
            if (o->ent2[i].y < -100.0f) {
                func_09AFA0B8_lobby_task(o, i);
            }
            o->ent2[i].time++;
            break;
        }
    }
}
