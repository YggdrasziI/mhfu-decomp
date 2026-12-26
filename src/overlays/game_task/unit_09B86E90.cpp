/* unit_09B86E90: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B86E90_game_task.
 */
#include "unk_lists.h"
#include "unk_game.h"
#pragma exceptions off
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760;
extern s16 D_09C03C58_game_task[];
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_08862354(f32 *, char *);
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);

static inline void mtx_identity(f32 *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_x(f32 *m, f32 ang) {
    f32 *pa = &ang;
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

static inline void rot_y(f32 *m, f32 ang) {
    f32 *pa = &ang;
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

static inline void rot_z(f32 *m, f32 ang) {
    f32 *pa = &ang;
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

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

static inline u8 is_local(Unk09C18FD0_502C *o) {
    return o->unk18 == cur_id(D_089CC438);
}

void Unk089BD5D8::func_09B86E90_game_task(char *pos) {
    f32 m[16] __attribute__((aligned(16)));
    char *mdl = (char *)&D_09D19760->unk19040[0];
    UnkObj_A_70 *pal = &D_09D19760->unk19460[0];
    s32 id;
    s32 n;
    s32 i;
    u8 *p;
    f32 s;
    f32 x, y, z;
    f32 ang;

    if (is_local(this)) {
        s = this->unkA0[0];
        mtx_identity(m);
        m[0] = s;
        m[5] = s;
        m[10] = s;
        z = *(f32 *)(pos + 0x28);
        y = *(f32 *)(pos + 0x24);
        x = *(f32 *)(pos + 0x20);
        m[12] = x;
        m[13] = y;
        m[14] = z;
        ang = 6.2831855f * (360.0f * (f32)this->unk90[1] / 65536.0f / 360.0f);
        rot_x(m, 0.0f);
        rot_y(m, ang);
        rot_z(m, 0.0f);
        func_08862354(m, mdl + 0x10);
        id = D_09C03C58_game_task[this->unkD];
        if (id == 0x37) {
            n = func_08862748((UnkObj_A_50_0 *)(*(char **)mdl), id);
            p = func_08862768((UnkObj_A_50_0 *)(*(char **)mdl), id, 0);
            for (i = 0; i < n; i++) {
                char *c = *(char **)(mdl + 8) + *p * 16;
                p++;
                if (i > 0) {
                    *(u8 *)(c + 3) = 0;
                }
            }
        }
        func_0886171C((UnkObj_A_50 *)mdl, 0, pal, (u8)id);
    }
}

}
