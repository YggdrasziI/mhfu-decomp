/* unit_09CC6668: 0x09CC6668-0x09CC6A58, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC6668_game_sub.
 */
#include "unk_nodes.h"
#include "unk_main.h"

/* func_09CC6668_game_sub, overlay game_sub.ovl (ULES01213): two-state
 * timer (state +0x35, timer +0x36). State 0: when the timer runs out, picks
 * a random selector (+0x34, 0..4), sets +0x38 and +0x3C from it, and writes
 * to +0x40 the point (10000, 0, 10000) plus an offset (0, y, 21700) rotated
 * about Y by a random angle; selector 5 also calls func_09C7F420_game_sub
 * and func_09CB9A60_game_sub. State 1: waits a random 1..64 frames, then
 * back to state 0. Needs the speed setting; owns the jump table
 * jtbl_09CFB518_game_sub (6 words). Names and structures are hypotheses
 * read from the code.
 */

#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

typedef struct Obj {
    Unk089BE1D0 base;
    u8 sel;
    u8 state;
    s16 timer;
    s16 h38;
    char pad3A[0x2];
    f32 f3C;
    Vec pos;
} Obj;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09C7F420_game_sub(void *, s32, s32, s32, f32);
extern void func_09CB9A60_game_sub(Vec *, s16, f32);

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

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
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

void func_09CC6668_game_sub(Obj *o) {
    Vec base;
    Vec v;

    switch (o->state) {
    case 0:
        if (--o->timer < 0) {
            o->state++;
            o->sel = (u16)func_088900C4(D_08A631A0, 1) % 5;
            o->timer = 7;
            v.x = 0.0f;
            v.z = 21700.0f;
            vec_set(&base, 10000.0f, 0.0f, 10000.0f, 0.0f);
            switch (o->sel) {
            case 0:
            case 1:
            case 5:
                v.y = 0.0f;
                o->h38 = ((u16)func_088900C4(D_08A631A0, 1) & 0x7FF) - 0x400;
                o->f3C = 1.0f;
                break;
            case 2:
                v.y = 7300.0f + (f32)((u16)func_088900C4(D_08A631A0, 1) & 0x3FF);
                o->h38 = ((u16)func_088900C4(D_08A631A0, 1) & 0xFFF) - 0x800;
                o->f3C = 1.0f;
                break;
            case 3:
                v.y = 6000.0f + (f32)(((u16)func_088900C4(D_08A631A0, 1) & 0x3FF) * 3);
                o->h38 = ((u16)func_088900C4(D_08A631A0, 1) & 0xFFF) - 0x800;
                o->f3C = 1.0f;
                break;
            case 4:
                v.y = 7000.0f + (f32)((u16)func_088900C4(D_08A631A0, 1) & 0x7FF);
                o->h38 = 0;
                o->f3C = 0.7f + 0.0003f * (f32)((u16)func_088900C4(D_08A631A0, 1) & 0x3FF);
                break;
            }
            rot_yp(&v, 6.2831855f * (360.0f * (f32)func_088900C4(D_08A631A0, 1) / 65536.0f / 360.0f));
            vec_add(&base, &v, &o->pos);
            if (o->sel == 5) {
                func_09C7F420_game_sub(&o->pos, 0, 4, 0, 0.15f);
                func_09C7F420_game_sub(&o->pos, 0, 9, 0, 1.0f);
                func_09CB9A60_game_sub(&o->pos, 0, 1.0f);
                func_09C7F420_game_sub(&o->pos, 0, 11, 0, 1.0f);
            }
        }
        break;
    case 1:
        if (--o->timer <= 0) {
            o->state = 0;
            o->timer = ((u16)func_088900C4(D_08A631A0, 1) & 0x3F) + 1;
        }
        break;
    }
}
