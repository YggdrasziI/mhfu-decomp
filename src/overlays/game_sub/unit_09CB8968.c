/* unit_09CB8968: 0x09CB8968-0x09CB8B40, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB8968_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09CB8968_game_sub: places an attached object on bone 14 of its owner:
 * advances a frame counter, transforms the unit X axis by the bone matrix,
 * copies the bone position and stores the yaw/pitch of the axis as 16-bit
 * angles. Field names are hypotheses read from the code.
 *
 * Speed setting (float constants built with lui / ori).
 */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;

typedef struct Tgt {
    char pad0[0x10];
    Vec pos;
} Tgt;

typedef struct Obj {
    Unk09D19760_19030_0 base;
    char pad58[0x8];
    s16 pitch;
    u16 yaw;
    s16 timer;
    u8 frame;
} Obj;

extern u8 func_08865BAC(UnkObj_A *);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern u8 func_09BB6ED8(UnkObj_A *, s32);
extern f32 func_09CB8B40_game_sub(f32);
extern f32 func_09CB8B68_game_sub(f32, f32);

static inline void vec_xform(Vec *v, Mtx *m) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(v)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09CB8968_game_sub(Obj *o) {
    char *owner;
    Vec v;
    Mtx *m;
    u16 yaw;

    owner = ((char *)((char *)o->base.unkC));
    o->base.unk48 &= ~0x10;
    if ((u8)(((o->base.unk48 & 2) != 0) ^ 1)) {
        if ((u8)func_08865BAC((UnkObj_A *)((char *)((char *)o->base.unkC))) != 0 && func_09BB6ED8((UnkObj_A *)owner, 0) != 0) {
            if (++o->timer >= 24) {
                o->frame++;
                o->timer = 0;
                if (o->frame >= 2) {
                    o->frame = 0;
                }
            }
            v.x = 1.0f;
            v.y = 0.0f;
            v.z = 0.0f;
            m = func_08865F68((UnkObj_A *)owner, 14);
            vec_xform(&v, m);
            o->base.unk10[0] = m->r[3].x;
            o->base.unk10[1] = m->r[3].y;
            o->base.unk10[2] = m->r[3].z;
            yaw = (s32)(0.5f + 65536.0f * func_09CB8B68_game_sub(v.x, v.z) / 6.2831855f);
            o->pitch = (s32)(0.5f + 65536.0f * -func_09CB8B68_game_sub(v.y, func_09CB8B40_game_sub(v.x * v.x + v.z * v.z)) / 6.2831855f);
            o->yaw = yaw;
            if (((Tgt *)((char *)o->base.unk44)) != 0) {
                vec_copy((Vec *)(f32 *)o->base.unk10, &((Tgt *)((char *)o->base.unk44))->pos);
                o->base.unk48 |= 0x10;
            }
        }
    }
}
