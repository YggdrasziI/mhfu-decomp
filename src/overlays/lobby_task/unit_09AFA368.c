/* unit_09AFA368: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFA368_lobby_task.
 * Step of the 12 letters: size bounce, position, then rotation.
 */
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
extern Row D_09B0DC10_lobby_task[12];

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

void func_09AFA368_lobby_task(Obj *o) {
    s32 i;

    for (i = 0; i < 12; i++) {
        switch (o->ent[i].state) {
        case 0:
            if (o->time < o->ent[i].start) {
                break;
            }
            o->ent[i].state++;
        case 1:
            if (o->time <= o->ent[i].start + 5) {
                o->ent[i].scale += 0.3f;
            } else if (o->time <= o->ent[i].start + 7) {
                o->ent[i].scale -= 0.25f;
            } else {
                o->ent[i].scale = 1.0f;
            }
            vec_scale((Vec *)&D_089CBBE4->unkC80[8], &o->ent[i].pos, D_09B0DC10_lobby_task[i].dist);
            vec_add(&o->ent[i].pos, (Vec *)&D_089CBBE4->unkC80[12], &o->ent[i].pos);
            o->ent[i].pos.x += D_09B0DC10_lobby_task[i].x;
            o->ent[i].pos.y += D_09B0DC10_lobby_task[i].y;
            if (o->time >= 0x28) {
                o->ent[i].ang += o->ent[i].step;
            }
            break;
        }
    }
}
