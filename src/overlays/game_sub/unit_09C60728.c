/* unit_09C60728: 0x09C60728-0x09C60B4C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C60728_game_sub.
 * VFPU helpers as in src/overlays/game_sub/unit_09C41B00.c. Speed setting
 * (the angle constants are built with lui/ori).
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

extern Vec D_09CE70B0_game_sub[];

extern char *func_08865F68(UnkObj_A *, s32);

static inline void mtx_copy(Mtx *dst, char *src) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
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
        vmmov.q E200, E000
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C130, 0x30(m)
        vmmul.q E200, E100, E000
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
        vmmov.q E200, E000
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C130, 0x30(m)
        vmmul.q E200, E100, E000
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void mtx_mul3(Mtx *dst, Mtx *a, Mtx *b) {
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
        vmmov.q E200, E000
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C130, 0x30(m)
        vmmul.q E200, E100, E000
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

void func_09C60728_game_sub(Unk09D19760_19030_0 *arg0, Mtx *arg1, s16 arg2) {
    Vec scale;
    Mtx mz;
    Mtx my;
    char *obj;
    s32 idx;

    idx = *(s16 *)((char *)arg0 + 0x60);
    obj = ((char *)arg0->unkC);
    if (idx != -1) {
        if (arg0->unk24 == 1 || (arg0->unk24 == 3 && arg2 == 0)) {
            vec_copy((Vec *)((char *)&D_09CE70B0_game_sub[(s16)idx * 4] + 0x10), &scale);
            mtx_copy(arg1, func_08865F68((UnkObj_A *)obj, 0xE));
        } else {
            vec_copy((Vec *)((char *)&D_09CE70B0_game_sub[(s16)idx * 4] + 0x30), &scale);
            mtx_copy(arg1, func_08865F68((UnkObj_A *)obj, 0x12));
            mtx_identity(&mz);
            rot_z(&mz, 3.1415927f);
            mtx_mul3(arg1, &mz, arg1);
        }
        arg1->m[0] *= scale.x;
        arg1->m[1] *= scale.x;
        arg1->m[2] *= scale.x;
        arg1->m[4] *= scale.y;
        arg1->m[5] *= scale.y;
        arg1->m[6] *= scale.y;
        arg1->m[8] *= scale.z;
        arg1->m[9] *= scale.z;
        arg1->m[10] *= scale.z;
    } else {
        switch (arg0->unk24) {
        case 4:
            mtx_copy(arg1, func_08865F68((UnkObj_A *)obj, 0x12));
            mtx_identity(&my);
            rot_y(&my, 3.1415927f);
            mtx_mul3(arg1, &my, arg1);
            arg1->m[8] *= 1.5f;
            arg1->m[9] *= 1.5f;
            arg1->m[10] *= 1.5f;
            break;
        case 5:
        case 6:
            mtx_copy(arg1, func_08865F68((UnkObj_A *)obj, 0xE));
            arg1->m[8] *= 2.1f;
            arg1->m[9] *= 2.1f;
            arg1->m[10] *= 2.1f;
            break;
        default:
            if ((s32)((*(u32 *)(obj + 0x614) & 0x800) != 0) == 1) {
                mtx_copy(arg1, func_08865F68((UnkObj_A *)obj, 0xE));
            } else {
                mtx_copy(arg1, func_08865F68((UnkObj_A *)obj, 0x12));
            }
            break;
        }
    }
}
