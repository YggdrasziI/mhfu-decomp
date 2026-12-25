/* unit_09B88338: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B88338_game_task.
 * Owns 3 pointers to virtual member {0, 0x28, 0} (v8), 12 bytes each, 8-aligned:
 * 0x09C03D30, 0x09C03D40, 0x09C03D50.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"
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

typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern s32 func_09AB9FC8_game_task(UnkObj_A *, u8, Vec *, s32);
extern s32 func_09B52158_game_task(UnkObj_A *);
extern void func_09B642D0_game_task(Unk09C18FD0 *, char *, Vec *, s32, u16, s32);
extern void func_09C752D0(Vec *, s32, f32);
extern void func_09B87180_game_task(Unk09C18FD0_502C *, UnkObj_A *);
extern void func_09C6F4B8(Vec *, s32, f32);

static inline void set_pm(Unk09C18FD0_502C *o, PMF pm) {
    if (pm) {
        o->unk78 = pm;
    }
}

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    dist3(b, a, &r);
    return r;
}

void func_09B88338_game_task(Unk09C18FD0_502C *o) {
    Vec target;
    f32 d;
    char *e = ((char *)o->unk10);

    switch (o->unk89) {
    case 0:
        o->unk89++;
        o->unkC2 = 300;
        if (func_09B52158_game_task((UnkObj_A *)e) == -1 || func_09B52158_game_task((UnkObj_A *)e) == 1) {
            set_pm(o, &Unk09C18FD0_502C::vfunc_28);
            return;
        }
        func_09B87180_game_task((Unk09C18FD0_502C *)o, (UnkObj_A *)e);
        break;
    case 1:
        func_09AB9FC8_game_task((UnkObj_A *)e, *(u8 *)(e + 0x542), &target, 0);
        d = vec_dist((Vec *)o->unk40, &target);
        if ((*(s16 *)&o->unkC2 & 0x1F) == 0) {
            func_09C6F4B8((Vec *)o->unk40, 0x15, 0.5f);
        }
        if (d <= 150.0f) {
            if (o->unk18 == cur_id(D_089CC438)) {
                func_09C752D0((Vec *)o->unk40, 0, 1.0f);
                func_09B642D0_game_task(D_09C18FD0_game_task, ((char *)o->unk10), (Vec *)o->unk40, 0, o->unk18, 0);
            }
            set_pm(o, &Unk09C18FD0_502C::vfunc_28);
            return;
        } else if (--*(s16 *)&o->unkC2 <= 0) {
            if (o->unk18 == cur_id(D_089CC438)) {
                func_09C752D0((Vec *)o->unk40, 0, 1.0f);
                func_09B642D0_game_task(D_09C18FD0_game_task, ((char *)o->unk10), (Vec *)o->unk40, 0, o->unk18, 0);
            }
            set_pm(o, &Unk09C18FD0_502C::vfunc_28);
        }
        break;
    }
}

}
