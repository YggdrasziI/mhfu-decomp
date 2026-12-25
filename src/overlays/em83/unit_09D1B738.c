/* unit_09D1B738: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B738_em83.
 * Same code as func_09AE6678_game_task (src/overlays/game_task/unit_09AE6678.c) with other symbols.
 */
#include "unk_model.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

extern void func_088606D0(UnkObj_A_80_110 *, f32, f32, f32);

static inline void rot_x(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vidt.q C000
        vrot.q C010, S100, [0,C,S,0]
        vrot.q C020, S100, [0,-S,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void rot_y(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09D1B738_em83(Unk09AC46B0 *a0) {
    UnkObj_A_80_110 *p = a0->unk80.unk110[0];

    func_088606D0(&p[37], 1.0f, 1.0f, 1.0f);
    func_088606D0(&p[38], 1.0f, 1.0f, 1.0f);
    func_088606D0(&p[39], 1.0f, 1.0f, 1.0f);
    func_088606D0(&p[16], 1.0f, 1.0f, 1.0f);
    rot_x((Mtx *)p[37].unk150[0].unk0, ANG(((Unk089BB4A4_790 *)a0->unk790)->unk5E[0][0]));
    rot_x((Mtx *)p[38].unk150[0].unk0, ANG(((Unk089BB4A4_790 *)a0->unk790)->unk5E[1][0]));
    rot_x((Mtx *)p[39].unk150[0].unk0, ANG(((Unk089BB4A4_790 *)a0->unk790)->unk5E[2][0]));
    rot_x((Mtx *)p[16].unk150[0].unk0, ANG(((Unk089BB4A4_790 *)a0->unk790)->unk5E[3][0]));
    rot_y((Mtx *)p[37].unk150[0].unk0, ANG(((Unk089BB4A4_790 *)a0->unk790)->unk5E[0][1]));
    rot_y((Mtx *)p[38].unk150[0].unk0, ANG(((Unk089BB4A4_790 *)a0->unk790)->unk5E[1][1]));
    rot_y((Mtx *)p[39].unk150[0].unk0, ANG(((Unk089BB4A4_790 *)a0->unk790)->unk5E[2][1]));
    rot_y((Mtx *)p[16].unk150[0].unk0, ANG(((Unk089BB4A4_790 *)a0->unk790)->unk5E[3][1]));
}
