/* unit_09CBBA00: 0x09CBBA00-0x09CBBB90, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBBA00_game_sub.
 */
#include "unk_nodes.h"
#include "unk_camera.h"

/* func_09CBBA00_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model with a billboard matrix (identity with the translation at
 * +0x40, rotation part times the camera matrix at D_089CBBE4 + 0xC80) and a
 * GE float24 value (command 0x4B) of 1 - h38 / count, count being the
 * halfword at +2 of the record at +0x34. VFPU helpers as in unit_09C59438.
 * Field names are hypotheses read from the code.
 */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Obj {
    Unk089BE1D0 base;
    u8 *rec;            /* 0x34 */
    s16 h38;            /* 0x38 */
    char pad3A[0x6];
    f32 x;              /* 0x40 */
    f32 y;              /* 0x44 */
    f32 z;              /* 0x48 */
} Obj;

extern s32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;

extern void func_08862354(Mtx *, char *);
extern void func_0886171C(char *, s32, char *, s32);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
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

void func_09CBBA00_game_sub(Obj *o) {
    Mtx m;
    f32 t;
    f32 x, y, z;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000 += 1;
    z = o->z;
    y = o->y;
    x = o->x;
    mtx_identity(&m);
    m.m[12] = x;
    m.m[13] = y;
    m.m[14] = z;
    mul33(&m, &m, (char *)D_089CBBE4->unkC80);
    func_08862354(&m, ((char *)((char *)o->base.unk2C)) + 0x10);
    t = 1.0f - (f32)o->h38 / (f32)(u32)*(u16 *)(o->rec + 2);
    *D_089CC000 = ((u32)*(s32 *)&t >> 8) | 0x4B000000;
    D_089CC000 += 1;
    func_0886171C(((char *)((char *)o->base.unk2C)), 0, ((char *)((char *)o->base.unk30)), o->rec[0]);
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
}
