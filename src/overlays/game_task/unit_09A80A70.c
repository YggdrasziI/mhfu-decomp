/* unit_09A80A70: 0x09A80A70-0x09A812C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A80A70_game_task.
 */
#include "unk_monsters.h"
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09A80A70_game_task (game_task.ovl, ULES01213): state machine on the
 * byte at +0x120C (jump table jtbl_09C0C6F8_game_task, 8 words, owned by
 * this function). Names and structures are hypotheses read from the code.
 *
 * Speed setting. Locals are declared in reverse order of their stack slots.
 */
#pragma optimize_for_size off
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

typedef struct IVec {
    s32 x, y, z, w;
} __attribute__((aligned(16))) IVec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

extern Unk09C121B0 *D_09C121B0_game_task;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk08A631A0 *D_08A631A0;

extern void func_09A84CE0_game_task(char *, UnkObj_A *, s32, Vec *);
extern u8 func_09A85200_game_task(Unk09A652A0 *, Vec *, s32, u8);
extern void func_09A75930_game_task(Unk09A652A0 *p, s32 a, s32 b, s32 c);
extern u8 func_09A87428_game_task(char *, UnkObj_A *);
extern u8 func_09A83C78_game_task(Unk09A652A0 *, UnkObj_A *);
extern u8 func_09A83E58_game_task(Unk09A652A0 *, UnkObj_A *);
extern void func_09B667F0_game_task(Unk09C18FD0 *, char *, s32);
extern s32 func_088900C4(Unk08A631A0 *, s32);
extern u8 func_08864348(float, char *, s32);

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

static inline void vec_xform(Vec *src, Mtx *m, Vec *dst) {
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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 a2r(s32 a) {
    return 9.58738e-5f * (f32)(s32)(u16)a;
}

static inline char *find_entry(Unk09C121B0 *base, s16 id) {
    s32 i;
    for (i = 0; i < 20; i++) {
        if ((char *)base->unk1220[i] != 0 &&
            *(s16 *)((char *)base->unk1220[i] + 0x4AC) == id) {
            return (char *)base->unk1220[i];
        }
    }
    return 0;
}

s32 func_09A80A70_game_task(char *self, u8 flag) {
    s16 *p;
    char *e;
    s32 r;
    u8 hit;
    f32 d;
    Vec *pp;
    f32 dd;
    f32 d2;
    f32 d4;
    f32 d5;
    Vec v120;
    Vec dst;
    Vec in;
    Vec out;
    IVec ang;
    Mtx m;
    Vec v90;
    Vec a1;
    Vec b1;
    Vec fv;
    Vec a2;
    Vec b2;
    Vec a3;
    Vec b3;

    r = 0;
    p = (s16 *)(self + 0x15FE);
    switch (*(u8 *)(self + 0x120C)) {
    case 0:
        func_09A75930_game_task((Unk09A652A0 *)self, 0x40C, 4, 0);
        *(s16 *)(self + 0x15FC) = 20;
        *(s16 *)(self + 0x468) = 1000;
        *(u8 *)(self + 0x120C) = 1;
        break;
    case 1:
        if (--*(s16 *)(self + 0x15FC) <= 0) {
            *(s16 *)(self + 0x15FC) = 60;
            *p = 1;
            *(u8 *)(self + 0x120C) = 2;
            func_09B667F0_game_task(D_09C18FD0_game_task, self, 2);
        }
        break;
    case 2:
        if (--*(s16 *)(self + 0x15FC) <= 0) {
            if (flag == 0) {
                func_09A75930_game_task((Unk09A652A0 *)self, 0x432, 4, 0);
                *(u8 *)(self + 0x120C) = 6;
            } else {
                *(s16 *)(self + 0x15FC) = 500;
                *(u8 *)(self + 0x15F5) = 0;
                *(s16 *)(self + 0x468) = 0;
                func_09A75930_game_task((Unk09A652A0 *)self, 0x3F8, 4, 0);
                *(u8 *)(self + 0x120C) = 3;
            }
        }
        break;
    case 3:
        e = find_entry(D_09C121B0_game_task, *(s16 *)(self + 0x1218));
        if (--*(s16 *)(self + 0x15FC) <= 0 || e == 0 || *(s16 *)(e + 0x2E4) == 0 ||
            func_09A87428_game_task(self, (UnkObj_A *)e) == 1 ||
            func_09A83C78_game_task((Unk09A652A0 *)self, (UnkObj_A *)e) == 1 ||
            func_09A83E58_game_task((Unk09A652A0 *)self, (UnkObj_A *)e) == 1) {
            func_09A75930_game_task((Unk09A652A0 *)self, 0x432, 4, 0);
            *(u8 *)(self + 0x120C) = 6;
            break;
        }
        func_09A84CE0_game_task(self, (UnkObj_A *)e, *(s32 *)(self + 0x121C), &v120);
        vec_copy((Vec *)(self + 0x200), &a1);
        vec_copy(&v120, &b1);
        a1.y = 0.0f;
        b1.y = 0.0f;
        dist3(&b1, &a1, &dd);
        d = dd;
        if (d < 300.0f) {
            *(u8 *)(self + 0x120C) = 4;
            break;
        }
        hit = func_09A85200_game_task((Unk09A652A0 *)self, &v120, (s32)(1536.0f * *(f32 *)(self + 0x11D0)), 0);
        if (*(s16 *)(self + 0x13B4) > 0) {
            hit = func_09A85200_game_task((Unk09A652A0 *)self, &v120, (s32)(2048.0f * *(f32 *)(self + 0x11D0)), 0);
        }
        if (d <= 480.0f && d >= 300.0f && hit == 1) {
            ang.x = 0;
            ang.y = *(s32 *)(self + 0x1F4);
            ang.z = 0;
            ang.w = 0;
            fv.x = a2r(ang.x);
            fv.y = a2r(ang.y);
            fv.z = a2r(ang.z);
            fv.w = 0.0f;
            mtx_identity(&m);
            mtx_euler(&m, fv.x, fv.y, fv.z);
            in.x = 0.0f;
            in.y = 0.0f;
            in.z = 480.0f;
            vec_xform(&in, &m, &out);
            pp = (Vec *)(*(char **)(self + 0x1214) + 0x200);
            dst.x = *(f32 *)(self + 0x200) + out.x;
            dst.y = *(f32 *)(self + 0x204) + out.y;
            dst.z = *(f32 *)(self + 0x208) + out.z;
            vec_copy(&dst, &a2);
            vec_copy(pp, &b2);
            a2.y = 0.0f;
            b2.y = 0.0f;
            dist3(&b2, &a2, &d2);
            if (d2 < 300.0f) {
                (*(u8 *)(self + 0x15F5))++;
                if (*(u8 *)(self + 0x15F5) < 5) {
                    if ((u16)func_088900C4(D_08A631A0, 1) % 100 < *(s8 *)(self + 0x11FC)) {
                        *(u8 *)(self + 0x120C) = 4;
                        break;
                    }
                } else {
                    *(u8 *)(self + 0x120C) = 5;
                    break;
                }
            }
            func_09A75930_game_task((Unk09A652A0 *)self, 0x432, 4, 0);
            *(u8 *)(self + 0x120C) = 6;
        }
        break;
    case 4:
        e = find_entry(D_09C121B0_game_task, *(s16 *)(self + 0x1218));
        if (--*(s16 *)(self + 0x15FC) <= 0 || e == 0 || *(s16 *)(e + 0x2E4) == 0 ||
            func_09A87428_game_task(self, (UnkObj_A *)e) == 1 ||
            func_09A83C78_game_task((Unk09A652A0 *)self, (UnkObj_A *)e) == 1 ||
            func_09A83E58_game_task((Unk09A652A0 *)self, (UnkObj_A *)e) == 1) {
            func_09A75930_game_task((Unk09A652A0 *)self, 0x432, 4, 0);
            *(u8 *)(self + 0x120C) = 6;
            break;
        }
        func_09A84CE0_game_task(self, (UnkObj_A *)e, *(s32 *)(self + 0x121C), &v90);
 vec_copy((Vec *)(self + 0x200), &a3);
        vec_copy(&v90, &b3);
        a3.y = 0.0f;
        b3.y = 0.0f;
        dist3(&b3, &a3, &d4);
        d5 = d4 - *(f32 *)(*(char **)(self + 0x121C) + 0xC) * *(f32 *)(e + 0x220);
        if (*(s16 *)(self + 0x13B4) > 0) {
            func_09A85200_game_task((Unk09A652A0 *)self, &v90, (s32)(2048.0f * *(f32 *)(self + 0x11D0)), 0);
            *(u8 *)(self + 0x120C) = 3;
        }
        if (d5 > 480.0f) {
            *(u8 *)(self + 0x120C) = 3;
        } else {
            func_09A85200_game_task((Unk09A652A0 *)self, &v90, (s32)(1536.0f * *(f32 *)(self + 0x11D0)), 1);
        }
        break;
    case 5:
        if (func_09A85200_game_task((Unk09A652A0 *)self, (Vec *)(*(char **)(self + 0x1214) + 0x200),
                                    (s32)(1536.0f * *(f32 *)(self + 0x11D0)), 1) == 1 ||
            --*(s16 *)(self + 0x15FC) <= 0) {
            func_09A75930_game_task((Unk09A652A0 *)self, 0x432, 4, 0);
            *(u8 *)(self + 0x120C) = 6;
        }
        break;
    case 6:
        if (func_08864348(48.0f, self + 0x80, 0)) {
            *p = 0;
            *(u8 *)(self + 0x120C) = 7;
        }
        break;
    case 7:
    default:
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(self + 0x120C) = 0;
            r = 1;
        }
        break;
    }
    return r != 0;
}
