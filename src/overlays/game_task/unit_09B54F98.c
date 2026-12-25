#include "unk_objects.h"
#include "unk_nodes.h"
#pragma optimize_for_size off
/* unit_09B54F98: 0x09B54F98-0x09B553E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B54F98_game_task.
 * Owns the jump table jtbl_09C0F7B8_game_task (9 words + 1 zero pad).
 */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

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



extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09ABAEF0_game_task(UnkObj_A *);
extern u8 func_09B66F70_game_task(Unk09C18FD0 *, u8, u8, u8);
extern void func_09B646B0_game_task(Unk09C18FD0 *, UnkObj_A *, s32);
extern void func_09AD7A08_game_task(UnkObj_A *, void *, s32);
extern void func_09B52478_game_task(Unk09AC46B0 *);

static inline void mtx_rot(Mtx *m, Vec *r) {
    mtx_identity(m);
    mtx_euler(m, r->x, r->y, r->z);
}

static inline f32 ang_rad(s32 a) {
    return 9.58738e-5f * (f32)(a & 0xFFFF);
}

static inline void notify(char *p) {
    if (func_09B66F70_game_task(D_09C18FD0_game_task, 0xE, 8, 3) == 0) {
        func_09B646B0_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 8);
    }
}

#define F(o, T) (*(T *)(p + (o)))

void func_09B54F98_game_task(char *p) {
    IVec ang;
    Mtx m;
    Vec r;

    switch (F(0x1D5, u8)) {
    case 0:
        F(0x1D5, u8)++;
        func_09AC5228_game_task((UnkObj_A *)p, 0x3D, 0, 0);
        ang.x = 0;
        F(0x1F4, s32) = ang.y = F(0x360, u16) + 0x8000;
        ang.z = 0;
        r.x = ang_rad(ang.x);
        r.y = ang_rad(ang.y);
        r.z = ang_rad(ang.z);
        r.w = 0.0f;
        mtx_rot(&m, &r);
        func_09ABAEF0_game_task((UnkObj_A *)p);
        break;
    case 1:
        if ((s32)((F(0xBC, u16) & 1) != 0) == 0) {
            F(0x1D5, u8)++;
            F(0x280, u8) = 0;
            func_09AC5228_game_task((UnkObj_A *)p, 0x3E, 0, 0);
        }
        break;
    case 2:
        if ((s32)((F(0xBC, u16) & 1) != 0) == 0) {
            F(0x1D5, u8)++;
            func_09AC5228_game_task((UnkObj_A *)p, 0x3F, 0, 0);
        }
        break;
    case 3:
        if ((s32)((F(0xBC, u16) & 1) != 0) == 0) {
            F(0x1D5, u8)++;
            func_09AC5228_game_task((UnkObj_A *)p, 7, 0, 0);
        }
        break;
    case 4:
        if ((s32)((F(0xBC, u16) & 1) != 0) == 0) {
            F(0x1D5, u8)++;
            func_09AC5228_game_task((UnkObj_A *)p, 8, 0, 0);
        }
        break;
    case 5:
        if ((s32)((F(0xBC, u16) & 1) != 0) == 0) {
            F(0x1D5, u8)++;
            func_09AC5228_game_task((UnkObj_A *)p, 7, 0, 0);
        }
        break;
    case 6:
        if ((s32)((F(0xBC, u16) & 1) != 0) == 0) {
            F(0x1D5, u8)++;
            func_09AC5228_game_task((UnkObj_A *)p, 8, 0, 0);
        }
        break;
    case 7:
        if ((s32)((F(0xBC, u16) & 1) != 0) == 0) {
            F(0x1D5, u8)++;
        }
        break;
    case 8:
        switch (F(0x322, u16) & 1) {
        case 0:
            notify(p);
            break;
        case 1:
            if (F(0x630, s8) != -1) {
                notify(p);
            } else if (F(0x631, s8) <= 0) {
                notify(p);
            } else {
                func_09AD7A08_game_task((UnkObj_A *)p, p + 0x200, 0);
                if (F(0x630, s8) == -1) {
                    notify(p);
                }
            }
            break;
        }
        F(0x1D5, u8)++;
        F(0x4B6, u8) = 0;
        func_09B52478_game_task((Unk09AC46B0 *)p);
        break;
    }
}
