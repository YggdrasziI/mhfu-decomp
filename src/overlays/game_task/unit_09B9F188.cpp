/* unit_09B9F188: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9F188_game_task.
 */
#include "unk_camera.h"
#include "unk_lists.h"
#include "unk_game.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

extern "C" {

extern u32 *D_089CC000;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09D19760 *D_09D19760;

extern void func_08862354(Mtx *, char *);
extern void func_08862D34(UnkObj_A_50 *, u16, u8);
extern void func_08862800(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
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

static inline void mul33(Mtx *dst, Mtx *a, char *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
        sv.s S010, 0x10(dst)
        sv.s S011, 0x14(dst)
        sv.s S012, 0x18(dst)
        sv.s S020, 0x20(dst)
        sv.s S021, 0x24(dst)
        sv.s S022, 0x28(dst)
    }
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

#define GE_PUT(v) \
    *D_089CC000 = (v); \
    D_089CC000++

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

static inline u8 is_here(Unk09C18FD0_502C *o) {
    return o->unk18 == cur_id(D_089CC438);
}

void Unk089BDAB0::func_09B9F188_game_task(char *pos) {
    Mtx m;
    char *a;
    char *b;
    Unk09D19760 *g;
    f32 sx, sy, sz;
    f32 px, py, pz;
    f32 ang;

    g = D_09D19760;
    a = (char *)&g->unk19040[0];
    b = (char *)&g->unk19460[0];
    if (is_here(this)) {
        GE_PUT(0xDBFF0006);
        GE_PUT(0xE7000001);
        sz = *(f32 *)((char *)this + 0x108);
        sy = *(f32 *)((char *)this + 0x104);
        sx = *(f32 *)((char *)this + 0x100);
        mtx_identity(&m);
        m.m[0] = sx;
        m.m[5] = sy;
        m.m[10] = sz;
        ang = ANG((u32)*(u16 *)((char *)this + 0x120));
        rot_x(&m, 0.0f);
        rot_y(&m, 0.0f);
        rot_z(&m, ang);
        pz = *(f32 *)(pos + 0x28);
        py = *(f32 *)(pos + 0x24);
        px = *(f32 *)(pos + 0x20);
        m.m[12] = px;
        m.m[13] = py;
        m.m[14] = pz;
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        func_08862354(&m, a + 0x10);
        func_08862D34((UnkObj_A_50 *)a, 0x60, 2);
        func_08862800((UnkObj_A_50 *)a, 0x60, 0xFF, 0x95, 0);
        func_088629DC((UnkObj_A_50 *)a, 0x60, 0xFF, 0x95, 0);
        func_08862BB8((UnkObj_A_50 *)a, 0x60, 0xC0);
        func_0886171C((UnkObj_A_50 *)a, 0, (UnkObj_A_70 *)b, 0x60);
        GE_PUT(0xE7000000);
        GE_PUT(0xDBFF8007);
    }
}

}
