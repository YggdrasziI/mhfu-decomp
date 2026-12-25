/* unit_09B6B728: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6B728_game_task.
 * Owns the pointer(s) to member at 0x09BFE0A0 and 0x09BFE0B0 (virtual, +0x28).
 */

#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

typedef void (Unk09C18FD0_502C::*PMF)();

struct Part {
    s32 w0;
    s32 flags;      /* 0x04 */
    char pad8[8];
    s32 w10;        /* 0x10 */
    char pad14[0xC];
    Vec pos;        /* 0x20 */
    Unk09C18FD0_502C *self;      /* 0x30 */
    PMF draw;       /* 0x34 */
};

extern "C" {

extern s8 D_09BFDF30_game_task[];
extern void func_09B6B8D8_game_task(Unk09C18FD0_502C *);
extern void func_09B6BDC0_game_task(Unk09C18FD0_502C *);
extern void func_09B6C198_game_task(Unk09C18FD0_502C *);
extern void func_09B6D078_game_task(Unk09C18FD0_502C *);
extern u8 func_09B6D148_game_task(Unk09C18FD0_502C *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_step(Unk09C18FD0_502C *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;

    if (pm) {
        o->unk78 = pm;
    }
}

static inline void set_step2(Unk09C18FD0_502C *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;

    if (pm) {
        o->unk78 = pm;
    }
}

void func_09B6B728_game_task(Unk09C18FD0_502C *o) {
    vec_copy((Vec *)o->unk40, (Vec *)o->unk50);
    if (o->unk3C != 0) {
        o->unk14 = 0;
        set_step(o);
        return;
    }
    if (o->unk8B == 0xFF) {
        func_09B6D078_game_task(o);
    } else if (o->unk8B == 0xFE) {
        if (func_09B6D148_game_task(o) != 0) {
            set_step2(o);
            return;
        }
    } else {
        switch (D_09BFDF30_game_task[o->unkD]) {
        default:
            func_09B6B8D8_game_task(o);
            break;
        case 1:
            func_09B6BDC0_game_task(o);
            break;
        case 2:
            func_09B6C198_game_task(o);
            break;
        }
    }
    if (((Part *)o->unk84) != 0) {
        vec_copy((Vec *)o->unk40, &((Part *)o->unk84)->pos);
        ((Part *)o->unk84)->flags &= ~4;
    }
}

}
