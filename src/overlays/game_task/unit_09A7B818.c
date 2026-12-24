/* unit_09A7B818: 0x09A7B818-0x09A7BE28, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7B818_game_task.
 */
#include "unk_objects.h"

/* func_09A7B818_game_task: seven-step state machine on the byte at +0x120C
 * (jump table jtbl_09C0C5E0_game_task, 7 words + 1 zero pad word). Step 2
 * places a point 300 units ahead of the owner at +0x1214 (VFPU rotation by
 * its angles at +0x1F0..+0x1F8) and passes it to func_09A85200_game_task.
 * Names and structures are hypotheses read from the code.
 *
 * Speed setting (the divisions by 100 are multiplications). Every case
 * leaves with `break;`: `return;` in the cases leaves dead copies of the
 * branch-likely slot instructions after each `b`.
 */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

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

static inline f32 a2r(s32 a) {
    return 9.58738e-5f * (f32)(s32)(u16)a;
}

extern void func_09A75930_game_task(Unk09A652A0 *p, s32 a, s32 b, s32 c);
extern void func_09A77750_game_task(Unk09A652A0 *p, u8 a);
extern s32 func_09A85200_game_task(char *p, Vec *pos, s32 r, u8 f);

#define P(o) (*(char **)((o) + 0x1214))
#define HP(o) ((*(s16 *)((o) + 0x41E) * (100 - *(s8 *)((o) + 0x11EA))) / 100)

void func_09A7B818_game_task(char *o)
{
    Vec in;
    Vec out;
    Vec pos;
    Mtx m;
    Vec fv;
    char *p;
    u16 id;

    switch (*(u8 *)(o + 0x120C)) {
    case 0:
        if (*(s16 *)(o + 0x2E4) <= HP(o)) {
            func_09A77750_game_task((Unk09A652A0 *)o, 0x11);
            break;
        }
        if (*(u8 *)(P(o) + 0x298) != 0 || (*(u8 *)(P(o) + 0x299) != 0x4F && *(u8 *)(P(o) + 0x299) != 0x50)) {
            func_09A77750_game_task((Unk09A652A0 *)o, 0x11);
            break;
        }
        if (*(u8 *)(o + 0x280) == 1) {
            func_09A75930_game_task((Unk09A652A0 *)o, 0x3F6, 4, 0);
            *(u8 *)(o + 0x120C) = 2;
            break;
        } else {
            func_09A75930_game_task((Unk09A652A0 *)o, 0x3E9, 4, 0);
            *(s16 *)(o + 0x15FC) = 0x3B;
            *(u8 *)(o + 0x120C) = 1;
            break;
        }
    case 1:
        if (*(s16 *)(o + 0x2E4) <= HP(o)) {
            func_09A77750_game_task((Unk09A652A0 *)o, 0x11);
            break;
        }
        p = *(char **)(o + 0x1214);
        if (*(u8 *)(p + 0x298) != 0 || (*(u8 *)(p + 0x299) != 0x4F && *(u8 *)(p + 0x299) != 0x50)) {
            func_09A77750_game_task((Unk09A652A0 *)o, 0x11);
            break;
        }
        if (*(s8 *)(o + 0xBE) != 0) break;
        if (--*(s16 *)(o + 0x15FC) > 0) break;
        func_09A75930_game_task((Unk09A652A0 *)o, 0x409, 4, 0);
        *(u8 *)(o + 0x280) = 1;
        *(u8 *)(o + 0x120C) = 2;
        break;
    case 2:
        p = *(char **)(o + 0x1214);
        fv.x = a2r(*(s32 *)(p + 0x1F0));
        fv.y = a2r(*(s32 *)(p + 0x1F4));
        fv.z = a2r(*(s32 *)(p + 0x1F8));
        fv.w = 0.0f;
        mtx_identity(&m);
        mtx_euler(&m, fv.x, fv.y, fv.z);
        in.x = 0.0f;
        in.y = 0.0f;
        in.z = 300.0f;
        vec_xform(&in, &m, &out);
        pos.x = ((Vec *)(p + 0x200))->x;
        pos.y = ((Vec *)(p + 0x200))->y;
        pos.z = ((Vec *)(p + 0x200))->z;
        pos.w = ((Vec *)(p + 0x200))->w;
        pos.x += out.x;
        pos.z += out.z;
        id = *(u16 *)(o + 0x324);
        if (id == 0x3F6) {
            if ((u8)func_09A85200_game_task(o, &pos, (s32)(1024.0f * *(f32 *)(o + 0x11D0)), 0) == 1) {
                func_09A75930_game_task((Unk09A652A0 *)o, 0x409, 4, 0x40);
            }
        } else if (id == 0x409) {
            func_09A85200_game_task(o, &pos, (s32)(1536.0f * *(f32 *)(o + 0x11D0)), 0);
        }
        if (!(*(f32 *)(o + 0x90) >= 46.0f)) break;
        if (*(s16 *)(o + 0x2E4) <= HP(o)) {
            func_09A75930_game_task((Unk09A652A0 *)o, 0x40A, 4, 0);
            *(u8 *)(o + 0x280) = 0;
            *(u8 *)(o + 0x120C) = 4;
            break;
        }
        p = *(char **)(o + 0x1214);
        if (*(u8 *)(p + 0x298) == 0 && *(u8 *)(p + 0x299) == 0x53) {
            if (*(u8 *)(p + 0x1D5) == 2) {
                func_09A75930_game_task((Unk09A652A0 *)o, 0x40A, 4, 0);
                *(u8 *)(o + 0x280) = 0;
                *(u8 *)(o + 0x120C) = 3;
            } else if (*(u8 *)(p + 0x1D5) == 3) {
                func_09A75930_game_task((Unk09A652A0 *)o, 0x40A, 4, 0);
                *(u8 *)(o + 0x280) = 0;
                *(u8 *)(o + 0x120C) = 5;
            }
            break;
        }
        if (*(u8 *)(p + 0x298) != 0 || (*(u8 *)(p + 0x299) != 0x4F && *(u8 *)(p + 0x299) != 0x50)) {
            func_09A75930_game_task((Unk09A652A0 *)o, 0x40A, 4, 0);
            *(u8 *)(o + 0x280) = 0;
            *(u8 *)(o + 0x120C) = 4;
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) != 0) break;
        func_09A75930_game_task((Unk09A652A0 *)o, 0x446, 4, 0);
        *(u8 *)(o + 0x120C) = 4;
        break;
    case 4:
    default:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) != 0) break;
        func_09A77750_game_task((Unk09A652A0 *)o, 0x11);
        break;
    case 5:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) != 0) break;
        func_09A75930_game_task((Unk09A652A0 *)o, 0x3E9, 4, 0);
        *(s16 *)(o + 0x15FC) = 0x5A;
        *(u8 *)(o + 0x120C) = 6;
        break;
    case 6:
        if (--*(s16 *)(o + 0x15FC) > 0) break;
        func_09A77750_game_task((Unk09A652A0 *)o, 0x11);
        break;
    }
}
