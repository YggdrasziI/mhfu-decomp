/* unit_09B589F8: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B589F8_game_task.
 *
 * func_09B589F8_game_task: step machine on the byte at 0x1D5. Step 0 sets
 * 0x280, picks motion 4 or 12 from the second argument, calls func_08865E40
 * and sets 0x248 to 45.0; step 1 turns the angle at 0x1F4 towards the target
 * at 0x5D0 (at most 0x100 per call) when the byte at 0x790 + 0x3F is set,
 * then either waits for the distance to fall under 300 or the counter at
 * 0x414 to run out, or counts the float at 0x790 + 0x38 down by 0x248, and
 * advances with motion 4 and 0x248 scaled by 0.8; step 2 calls virtual slot
 * 0x88 or func_09AC8DE0_game_task. VObj is a placeholder class; names are
 * hypotheses read from the code.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Sub {
    char pad00[0x38];
    f32 f38;            /* 0x38 */
    char pad3C[0x3F - 0x3C];
    u8 b3F;             /* 0x3F */
} Sub;

/* Placeholder class: only virtual slot 0x88 is called. */
#pragma optimize_for_size off

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_09AC5228_game_task(Unk09AC46B0 *, s32, s32, s32);
extern void func_08865E40(Unk09AC46B0 *);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_09B63D30_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32, s32);
extern void func_09AC8DE0_game_task(Unk09AC46B0 *, s32 *);
extern u16 func_09AC8AF0_game_task(Unk09AC46B0 *, Vec *, Vec *);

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

void func_09B589F8_game_task(Unk09AC46B0 *o, s8 mode) {
    Sub *s = (Sub *)o->unk790;
    u16 d;
    f32 dist;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 2;
        if (mode == 0) {
            func_09AC5228_game_task(o, 4, 0, 0);
        } else {
            func_09AC5228_game_task(o, 12, 0, 0);
        }
        func_08865E40(o);
        o->unk248 = 45.0f;
    case 1:
        if (s->b3F != 0) {
            d = (u16)(func_09AC8AF0_game_task(o, (Vec *)&o->unk200, (Vec *)&o->unk5D0) -
                      o->unk1F4);
            if (d < 0x8001) {
                if (d < 0x100) {
                    o->unk1F4 += d;
                } else {
                    o->unk1F4 += 0x100;
                }
            } else if (d > 0xFF00) {
                o->unk1F4 += d;
            } else {
                o->unk1F4 -= 0x100;
            }
        }
        func_09AC8DE0_game_task(o, &o->unk1F0);
        if (o->unk50A == 1 && o->unk50C == 0) {
            dist3((Vec *)&o->unk5D0, (Vec *)&o->unk200, &dist);
            if (dist < 300.0f || --o->unk414 <= 0) {
                o->unk1D5++;
                func_09AC5228_game_task(o, 4, 0, 0);
                o->unk248 *= 0.8f;
                break;
            }
        } else {
            s->f38 -= o->unk248;
            if (s->f38 <= 0.0f) {
                o->unk1D5++;
                func_09AC5228_game_task(o, 4, 0, 0);
                o->unk248 *= 0.8f;
                break;
            }
        }
        if (o->unk324 == 0x3F4) {
            if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
                func_09AC5228_game_task(o, 12, 8, 0);
            } else {
                if ((u8)func_08864348(&o->unk80, 0, 24.0f) != 0) {
                    func_09B63D30_game_task(D_09C18FD0_game_task, o, 0x13,
                                            0x18, 0, 0x3C72, 0);
                }
            }
        }
        break;
    case 2:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
            o->vfunc_88(2, 1, 0);
        } else {
            func_09AC8DE0_game_task(o, &o->unk1F0);
        }
        break;
    }
}

}
