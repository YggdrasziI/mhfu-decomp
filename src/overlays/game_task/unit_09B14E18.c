/* unit_09B14E18: 0x09B14E18-0x09B14F70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B14E18_game_task.
 */
#include "unk_game.h"

/* func_09B14E18_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Vec3 {
    f32 x, y, z;
} Vec3;

extern Unk089CC438 *D_089CC438;
#include "unk_objects.h"
#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

extern Vec3 *func_09AD1D08_game_task(UnkObj_A *, char *);
extern s32 func_09AC9640_game_task(UnkObj_A *, u8);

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

void func_09B14E18_game_task(UnkObj_A *self) {
    Vec3 *r;
    Vec v;
    f32 d;
    u8 t;
    u8 c;
    Unk089CC438 *g;

    if (self->unk1E8 != 0x50) {
        return;
    }
    t = (self->unk6DB != 0) ^ 1;
    c = (t != 0) ^ 1;
    if (c == 0) {
        return;
    }
    g = D_089CC438;
    if (self->unk29A != g->unk6AF0E) {
        return;
    }
    if (*(u8 *)((char *)self + 0x503) != 0) {
        return;
    }
    r = func_09AD1D08_game_task(self,
        *(char **)D_09BB89B0_game_task[self->unk1E8].unk158);
    if (r == 0) {
        return;
    }
    v.x = r->x;
    v.y = r->y;
    v.z = r->z;
    dist3(&v, (Vec *)&self->unk200, &d);
    if (!(d >= 5000.0f)) {
        return;
    }
    if (func_09AC9640_game_task(self, 0x80) != 0) {
        return;
    }
    if (*(u8 *)((char *)self + 0x52D) != 0) {
        return;
    }
    if (self->unk523 != 0) {
        return;
    }
    *(u32 *)((char *)self + 0x638) |= 0x10;
    *(u8 *)((char *)self + 0x4BB) |= 0x80;
}
