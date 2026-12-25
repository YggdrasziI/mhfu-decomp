/* unit_09A8E580: 0x09A8E580-0x09A8EDB0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8E580_game_task.
 */
#include "unk_monsters.h"
#include "unk_game.h"

/* func_09A8E580_game_task (game_task.ovl, ULES01213) */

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

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

typedef struct IVec {
    s32 x, y, z, w;
} __attribute__((aligned(16))) IVec;

static inline void vec_normalize(Vec *v) {
    asm {
        lv.q C000, 0(v)
        vdot.t S010, C000, C000
        vzero.s S011
        vcmp.s ez, S010, S010
        nop
        vrsq.s S010, S010
        vcmovt.s S010, S011, 0
        vpfxd [-1:1],[-1:1],[-1:1],[-1:1]
        vscl.t C000, C000, S010
        sv.q C000, 0(v)
    }
}

/* The compiler's assembler has no syntax for these prefixes and constant. */
#define VPFXS_ABS .word 0xDC000FE4
#define VPFXS_TWO .word 0xDC00F0AA
#define VPFXS_NEG_Y .word 0xDC0200E4
#define VPFXT_ABS .word 0xDD000FE4
#define VPFXT_HALF .word 0xDD00F0FF
#define VPFXD_SAT_Y .word 0xDE000004
#define VFIM_S010_M1 .word 0xDF81BC00

static inline f32 atan2_vfpu(f32 y, f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *py = &y;
    f32 *px = &x;
    asm {
        .set noreorder
        lv.s S000, 0(py)
        lv.s S001, 0(px)
        vcmp.p es, C000, C000
        bvt 4, special
        vzero.s S002
        vcmp.s ge, S001, S002
        vcst.s S010, VFPU_PI
        vcmovt.s S010, S002, 0
        vcmp.s ez, S000, S000
        bvt 0, done
        vcst.s S002, VFPU_PI_2
        vrcp.s S003, S001
        vmul.s S003, S000, S003
        vcmp.s en, S003, S003
        bvt 0, done
        vmov.s S010, S003
        vcmp.s es, S003, S003
        bvtl 0, quadrant
        vsgn.s S010, S000
        vmul.s S011, S003, S003
        vcmp.s es, S011, S011
        bvt 0, overflow
        vone.s S003
        VPFXS_ABS
        vcmp.s lt, S010, S003
        vadd.s S003, S011, S003
        bvfl 0, steep
        vrcp.s S003, S003
        vrsq.s S003, S003
        vmul.s S010, S010, S003
        b quadrant
        vasin.s S010, S010
    special:
        vcmp.p en, C000, C000
        VFIM_S010_M1
        bvt 4, done
        vrsq.s S010, S010
        vcmp.p ei, C000, C000
        bvt 5, both_inf
        nop
        vi2f.s S000, S000, 0
        VPFXT_HALF
        vadd.s S000, S000, S000
        vsgn.s S000, S000
        vcst.s S002, VFPU_PI_2
        bvt 0, finish
        vone.s S010
        vzero.s S003
        vcmp.s ge, S001, S003
        vcmovt.s S010, S003, 0
        b finish
        vcst.s S002, VFPU_PI
    both_inf:
        vsgn.p C000, C000
        VPFXS_TWO
        vsub.s S010, S010, S001
        b finish
        vcst.s S002, VFPU_PI_4
    overflow:
        vsgn.s S000, S000
        vcst.s S002, VFPU_PI_2
        bvt 0, finish
        vone.s S010
        vsgn.s S011, S001
        b finish
        vsub.s S010, S010, S011
    steep:
        vmul.s S003, S011, S003
        vpfxd [0:1],[0:1],[0:1],[0:1]
        vocp.s S003, S003
        vsqrt.s S003, S003
        vasin.s S003, S003
        vocp.s S010, S003
    quadrant:
        VPFXD_SAT_Y
        VPFXS_NEG_Y
        vsgn.p C000, C000
        vcmp.s ez, S001, S001
        bvt 0, finish
        nop
        VPFXS_TWO
        VPFXT_ABS
        vsub.s S010, S010, S010
    finish:
        VPFXS_ABS
        vmul.s S010, S010, S000
        vmul.s S010, S010, S002
    done:
        sv.s S010, 0(pr)
    }
    return r;
}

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

typedef struct Task {
    char pad0[0xBC];
    u16 unkBC;
    char padBE[0x1D5 - 0xBE];
    u8 unk1D5;
    u8 unk1D6;
    char pad1D7[0x1E6 - 0x1D7];
    u16 unk1E6;
    u8 unk1E8;
    char pad1E9[0x1F4 - 0x1E9];
    s32 unk1F4;
    char pad1F8[0x200 - 0x1F8];
    Vec pos;
    char pad210[0x240 - 0x210];
    f32 unk240;
    f32 unk244;
    f32 unk248;
    char pad24C[0x254 - 0x24C];
    f32 unk254;
    char pad258[0x280 - 0x258];
    u8 unk280;
    char pad281[0x29C - 0x281];
    u8 unk29C;
    char pad29D[0x2CC - 0x29D];
    f32 unk2CC;
    char pad2D0[0x2E4 - 0x2D0];
    s16 unk2E4;
    char pad2E6[0x320 - 0x2E6];
    u16 unk320;
    char pad322[0x324 - 0x322];
    u16 unk324;
    char pad326[0x35E - 0x326];
    u16 unk35E;
    char pad360[0x410 - 0x360];
    u32 unk410;
} Task;

extern Unk09C121B0 *D_09C121B0_game_task;
extern Unk089CC438 *D_089CC438;

extern void func_088D5C74(Task *, s32, s32, s32);
extern void func_08865F24(Task *, Vec *, s16);
extern void func_09A6F4C0_game_task(Task *, s32, s16, s16);
extern void func_08865E64(Task *);
extern u8 func_08865BAC(Task *);
extern void func_08865E94(Task *);
extern s32 func_08866284(Task *);
extern s32 func_08865F8C(Task *, s32, s32, s32, s32, Vec *, s32, s32, s32);
extern void func_09C55FA0(Task *, s32);
extern void func_09A677F8_game_task(Task *, s32, s32, s32);
extern void func_09A90C20_game_task(Task *);
extern u8 func_09A90D98_game_task(Task *, u8, f32);
extern void func_09A67778_game_task(Task *, u16, s32, s32);
extern void func_08865A64(Task *, s32);

static inline Task *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (Task *)base->unk1220[i];
}

static inline void mtx_rot(Mtx *m, Vec *r) {
    mtx_identity(m);
    mtx_euler(m, r->x, r->y, r->z);
}

static inline f32 ang_rad(s32 a) {
    return 9.58738e-5f * (f32)(a & 0xFFFF);
}

static inline f32 vec_yaw(Vec *v) {
    vec_normalize(v);
    return atan2_vfpu(-v->z, v->x);
}

void func_09A8E580_game_task(Task *t, s32 mode) {
    Vec a;
    Vec out;
    IVec ang;
    Mtx m;
    Vec p;
    Vec d;
    Vec r;
    s32 found;
    s32 i;
    Task *e;
    u32 y;

    switch (t->unk1D5) {
    case 0:
        if (mode != 2) {
            t->unk35E = 2;
        } else {
            t->unk35E = 10;
        }
        t->unk1D5++;
        t->unk1D6 = 0;
        t->unk410 &= ~0x10;
        if (mode == 0 || mode == 2) {
            func_088D5C74(t, 0xD5, 0, 0);
        } else {
            func_088D5C74(t, 0xDB, 0, 0);
        }
        func_08865F24(t, &a, 2);
        if (t->pos.y < a.y) {
            t->pos.y = a.y;
        }
        func_09A6F4C0_game_task(t, 2, 0, 1);
        t->unk29C = 0;
        func_08865E64(t);
        found = 0;
        if (mode == 2) {
            for (i = 0; i < 20; i++) {
                e = get_entry(D_09C121B0_game_task, i);
                if (e == 0) {
                    continue;
                }
                if ((u8)func_08865BAC(e) != 0 && e->unk1E8 == 0x3A) {
                    found = 1;
                    func_08865F24(e, &p, 0x24);
                    d.x = t->pos.x - p.x;
                    d.y = 0.0f;
                    d.z = t->pos.z - p.z;
                    d.w = 0.0f;
                    y = (u16)(s32)(0.5f + 65536.0f * vec_yaw(&d) / 6.2831855f) + 0x4000;
                    t->unk1F4 = y;
                    t->unk320 = y;
                }
            }
        }
        ang.x = 0;
        ang.y = t->unk1F4;
        ang.z = 0;
        ang.w = 0;
        r.x = ang_rad(ang.x);
        r.y = ang_rad(ang.y);
        r.z = ang_rad(ang.z);
        r.w = 0.0f;
        mtx_rot(&m, &r);
        if ((u8)found == 0) {
            a.x = 0.0f;
            a.y = 0.0f;
            if (mode == 0 || mode == 2) {
                a.z = -7.0f;
            } else {
                a.z = 7.0f;
            }
            a.w = 0.0f;
            vec_xform(&m, &a, &out);
            t->unk240 = 2.0f * out.x;
            t->unk248 = 2.0f * out.z;
            t->unk244 = 20.0f;
            t->unk254 = -0.72727275f;
        } else {
            out.x = (p.x - t->pos.x) / 50.0f;
            out.y = (p.y - t->pos.y) / 50.0f;
            out.z = (p.z - t->pos.z) / 50.0f;
            t->unk240 = out.x;
            t->unk248 = out.z;
            if (out.y <= 15.0f) {
                out.y = 15.0f;
            }
            t->unk244 = 2.0f * out.y;
            t->unk254 = -0.72727275f;
        }
        break;
    case 1:
        if (mode != 2) {
            t->unk35E = 2;
        }
        if (!(t->unkBC & 1)) {
            if (t->unk324 == 0xD5 || t->unk324 == 0xDB) {
                if (mode == 0 || mode == 2) {
                    func_088D5C74(t, 0xD6, 0, 0);
                } else {
                    func_088D5C74(t, 0xDC, 0, 0);
                }
            }
        }
        func_08865E94(t);
        if (t->unk244 <= 0.0f && t->pos.y <= 63.0f + t->unk2CC) {
            if (mode == 2) {
                t->unk35E = 2;
            }
            t->unk1D5++;
            func_08865F8C(t, 0x42, 0, func_08866284(t), 0, &t->pos, 1, 0, 0);
            func_09C55FA0(t, 2);
            func_088D5C74(t, 0xD7, 0, 0);
            t->pos.y = t->unk2CC;
            t->unk280 = 3;
        }
        break;
    case 2:
        t->unk35E = 2;
        if (!(t->unkBC & 1)) {
            if (t->unk2E4 > 0) {
                t->unk1D5++;
                y = t->unk1F4 + 0x8000;
                t->unk1F4 = y & 0xFFFF;
                t->unk320 = y;
                func_088D5C74(t, 0xD8, 0, 0);
            } else if ((s32)(t->unk1E6 == D_089CC438->unk28) == 1) {
                func_09A67778_game_task(t, 3, 2, 0);
            } else {
                t->unk1D5 = 4;
                func_08865A64(t, 0x20000);
            }
        }
        break;
    case 3:
    default:
        t->unk35E = 2;
        if (!(t->unkBC & 1)) {
            func_09A677F8_game_task(t, 0, 8, 0);
            func_09A90C20_game_task(t);
        } else {
            t->unk1D6 = func_09A90D98_game_task(t, t->unk1D6 != 0, 76.0f);
        }
        break;
    case 4:
        break;
    }
}
