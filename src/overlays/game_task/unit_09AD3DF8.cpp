/* unit_09AD3DF8: 0x09AD3DF8-0x09AD40E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD3DF8_game_task.
 */
#include "unk_monsters.h"
#include "unk_objects.h"

/* func_09AD3DF8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Arg {
    Vec *pos;
    char pad4[4];
    s32 base;
    u16 range;
} Arg;

extern "C" {
extern Unk09C121B0 *D_09C121B0_game_task;

extern u16 func_09AC8AF0_game_task(UnkObj_A *self, Vec *a, Vec *b);
void func_09AD3DF8_game_task(Unk09AC46B0 *self, Arg *arg);
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

void func_09AD3DF8_game_task(Unk09AC46B0 *self, Arg *arg) {
    s32 i;
    s32 k;
    Vec *e;

    if (self->unk35E > 0 || self->unk4C0 > 0 ||
        self->unk6DB == 0) {
        return;
    }
    k = self->unk1E8;
    if (k == 0x2 || k == 0x24 || k == 0x47 || k == 0x5 || k == 0x7 ||
        k == 0x32 || k == 0x8 || k == 0xF || k == 0x2D || k == 0x14 ||
        k == 0x27 || k == 0x15 || k == 0x2E || k == 0x18 || k == 0x1D ||
        k == 0x21 || k == 0x22 || k == 0x30 || k == 0x56 || k == 0x37 ||
        k == 0x3A || k == 0x48 || k == 0x42 || k == 0x49 || k == 0x43 ||
        k == 0x57 || k == 0x44 || k == 0x53) {
        return;
    }
    if ((k == 0xE || k == 0x2B || k == 0x1A || k == 0x2C || k == 0x58) &&
        self->unk280 == 4) {
        return;
    }
    if (self->unk522 & 0x10) {
        return;
    }
    if (D_09C121B0_game_task->unk20A == 0) {
        return;
    }
    i = 0;
    do {
        e = (Vec *)D_09C121B0_game_task->unk188[i];
        if (e != 0 && *(u16 *)((char *)e + 0x18) == self->unk29A) {
            if (vec_dist(e, arg->pos) <= *(f32 *)((char *)e + 0x10)) {
                u16 v = func_09AC8AF0_game_task(self, arg->pos, e);
                if ((u16)((v + arg->range - arg->base) & 0xFFFF) <=
                    arg->range * 2) {
                    self->unk638 |= 0x1000;
                }
            }
        }
        i++;
    } while (i < 32);
}
