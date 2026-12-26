#include "unk_objects.h"
#include "unk_mtx.h"
#pragma optimize_for_size off
/* unit_09AE2138: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE2138_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct IVec {
    s32 x, y, z, w;
} __attribute__((aligned(16))) IVec;

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_euler(Mtx *m, float x, float y, float z) {
    float *px = &x;
    float *py = &y;
    float *pz = &z;
    asm {
        lv.q C000, 0(m)
        lv.q C010, 0x10(m)
        lv.q C020, 0x20(m)
        lv.q C030, 0x30(m)
        lv.s S100, 0(px)
        lv.s S101, 0(py)
        lv.s S102, 0(pz)
        vcst.s S103, VFPU_2_PI
        vscl.t C130, C100, S103
        vsin.t C110, C130
        vcos.t C120, C130
        vmul.s S000, S122, S121
        vmul.s S130, S112, S120
        vmul.s S010, S111, S122
        vmul.s S010, S010, S110
        nop
        vsub.s S010, S010, S130
        vmul.s S020, S110, S112
        vmul.s S131, S111, S122
        vmul.s S131, S131, S120
        vadd.s S020, S020, S131
        vmul.s S001, S112, S121
        vmul.s S011, S122, S120
        vmul.s S131, S111, S112
        vmul.s S131, S131, S110
        vadd.s S011, S011, S131
        vmul.s S130, S110, S122
        vmul.s S021, S111, S112
        vmul.s S021, S021, S120
        nop
        vsub.s S021, S021, S130
        vneg.s S002, S111
        vmul.s S012, S110, S121
        vmul.s S022, S121, S120
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern void func_08865E64(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09ABAEF0_game_task(UnkObj_A *);
extern s32 func_09AD4BD0_game_task(UnkObj_A *);
extern void func_09AE0AD0_game_task(Unk09AC46B0 *);

static inline void mtx_rot(Mtx *m, Vec *r) {
    mtx_identity(m);
    mtx_euler(m, r->x, r->y, r->z);
}

static inline f32 ang_rad(s32 a) {
    return 9.58738e-5f * (f32)(a & 0xFFFF);
}


void func_09AE2138_game_task(Unk09AC46B0 *p) {
    Vec a;
    Vec out;
    IVec ang;
    Mtx m;
    Vec r;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk280 = 0;
        if ((u16)(p->unk360 - p->unk1F4) < 0x8000) {
            func_09AC5228_game_task((UnkObj_A *)p, 0x3E, 0, 0);
        } else {
            func_09AC5228_game_task((UnkObj_A *)p, 0x43, 0, 0);
        }
        func_09ABAEF0_game_task((UnkObj_A *)p);
        break;
    case 1:
        if (func_08864408(10.0f, (UnkObj_A_80 *)((char *)p + 0x80), 0)) {
            p->unk1D5++;
            ang.x = 0;
            ang.y = p->unk360 + 0x8000;
            ang.z = 0;
            ang.w = 0;
            r.x = ang_rad(ang.x);
            r.y = ang_rad(ang.y);
            r.z = ang_rad(ang.z);
            r.w = 0.0f;
            mtx_rot(&m, &r);
            a.x = 0.0f;
            a.y = 8.0f;
            a.z = -21.0f;
            vec_xform(&m, &a, &out);
            func_08865E64((UnkObj_A *)p);
            (*(f32 *)&p->unk240) = out.x;
            p->unk240.y = out.y;
            p->unk240.z = out.z;
            p->unk250.y = -1.09f;
            p->unk250.z = 0.28f;
            p->unk280 = 2;
        }
        break;
    case 2:
        if (p->unk240.z * p->unk250.z >= 0.0f) {
            p->unk250.z = 0.0f;
        }
        if (func_09AD4BD0_game_task((UnkObj_A *)p)) {
            p->unk1D5++;
            p->unk280 = 0;
            func_09AC5228_game_task((UnkObj_A *)p, 0x3F, 6, 0);
            p->unk414 = 150;
        }
        break;
    case 3:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            func_09AC5228_game_task((UnkObj_A *)p, 0x42, 6, 0);
        }
        break;
    case 4:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09AE0AD0_game_task(p);
        }
        break;
    }
}
