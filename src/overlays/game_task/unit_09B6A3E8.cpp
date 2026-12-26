/* unit_09B6A3E8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6A3E8_game_task.
 */
#include "unk_lists.h"
#include "unk_game.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct V3 {
    f32 x, y, z;
} V3;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760;
extern s8 D_09BFDF30_game_task[];
extern s16 D_09BFDF50_game_task[];
extern void func_08862354(Mtx *, char *);
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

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

static inline void rot_z(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,S,0,0]
        vrot.q C010, S100, [-S,C,0,0]
        vidt.q C020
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

static inline void rot_xyz(Mtx *m, f32 x, f32 y, f32 z) {
    rot_x(m, x);
    rot_y(m, y);
    rot_z(m, z);
}

static inline u8 is_cur(u16 id, Unk089CC438 *g) {
    return id == g->unk6AF0E;
}

static inline void mtx_trans(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->m[12] = x;
    m->m[13] = y;
    m->m[14] = z;
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void Unk089BD35C::func_09B6A3E8_game_task(char *arg1) {
    Mtx m;
    char *w;
    UnkObj_A_70 *t;
    s16 id;
    s32 i;
    s32 n;
    u8 *p;
    u8 *e;

    if (is_cur(this->unk18, D_089CC438) == 0) {
        return;
    }
    w = (char *)&D_09D19760->unk19040[0];
    t = &D_09D19760->unk19460[0];
    mtx_trans(&m, *(f32 *)(arg1 + 0x20), *(f32 *)(arg1 + 0x24), *(f32 *)(arg1 + 0x28));
    switch (D_09BFDF30_game_task[this->unkD]) {
    case 0:
        switch (this->unkD) {
        case 0xC:
        case 0xD:
        case 0xE:
        case 0xF:
        case 0x15:
            rot_xyz(&m, 0.0f, ANG((u32)this->unk66), 0.0f);
            break;
        default:
            rot_xyz(&m, ANG((s32)(u16)(this->unkC2 << 11)), 0.0f, 0.0f);
            break;
        }
        break;
    case 1:
        rot_y(&m, ANG(this->unk90[1]));
        break;
    case 2:
        rot_x(&m, ANG(this->unk90[0]));
        rot_y(&m, ANG(this->unk90[1]));
        break;
    }
    id = D_09BFDF50_game_task[this->unkD];
    func_08862354(&m, w + 0x10);
    n = (u8)func_08862748((UnkObj_A_50_0 *)(*(char **)w), id);
    p = func_08862768((UnkObj_A_50_0 *)(*(char **)w), id, 0);
    for (i = 0; i < n; i++) {
        e = *(u8 **)(w + 8) + *p * 16;
        p++;
        if (i > 0 && D_09BFDF50_game_task[this->unkD] == 0x37) {
            e[3] = 0;
        }
        e[0] = 0xFF;
        e[1] = 0xFF;
        e[2] = 0xFF;
    }
    func_0886171C((UnkObj_A_50 *)w, 0, t, (u8)id);
}

}
