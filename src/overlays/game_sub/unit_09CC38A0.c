/* unit_09CC38A0: 0x09CC38A0-0x09CC3B28, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC38A0_game_sub.
 */
#include "unk_model.h"
#include "unk_camera.h"

/* func_09CC38A0_game_sub (game_sub.ovl, ULES01213)
 *
 * Walks a grid of cells and draws each one that is not 0xFF, with an
 * optional rotation around Y. Member names are hypotheses.
 */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk089CBBE4 *D_089CBBE4;
extern s32 func_088160F0(Unk089CBBE4 *, Vec *, f32, f32);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_08862354(float *, char *);

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void mtx_identity(float *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_y(float *m, float ang) {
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

void func_09CC38A0_game_sub(char *arg0) {
    Vec pos;
    float m[16] __attribute__((aligned(16)));
    s32 i;
    s32 j;
    u8 c;
    char *p;
    f32 x, z;
    u32 a;

    vec_set(&pos, 0.0f, 0.0f, *(f32 *)(*(char **)(arg0 + 0x34) + 4), 0.0f);
    for (i = 0; i < *(s16 *)(*(char **)(arg0 + 0x34) + 0x1A); i++) {
        pos.x = *(f32 *)(*(char **)(arg0 + 0x34) + 0);
        for (j = 0; j < *(s16 *)(*(char **)(arg0 + 0x34) + 0x18); j++) {
            p = *(char **)(arg0 + 0x34);
            c = (*(u8 **)(p + 0x1C) + i * *(s16 *)(p + 0x18))[j];
            if (c != 0xFF) {
                if (func_088160F0(D_089CBBE4, &pos, *(f32 *)(p + 0x10), -*(f32 *)(p + 0x14)) != 0) {
                    z = pos.z;
                    x = pos.x;
                    mtx_identity(m);
                    m[12] = x;
                    m[14] = z;
                    m[13] = 0.0f;
                    p = *(char **)(arg0 + 0x34);
                    if (*(u16 **)(p + 0x20) != 0) {
                        a = (*(u16 **)(p + 0x20) + i * *(s16 *)(p + 0x18))[j];
                        rot_y(m, 6.2831855f * (360.0f * (f32)a / 65536.0f / 360.0f));
                    }
                    func_08862354(m, *(char **)(arg0 + 0x2C) + 0x10);
                    func_0886171C((UnkObj_A_50 *)(*(char **)(arg0 + 0x2C)), 0, (UnkObj_A_70 *)(*(char **)(arg0 + 0x30)), c & 0xF);
                }
            }
            pos.x += *(f32 *)(*(char **)(arg0 + 0x34) + 8);
        }
        pos.z += *(f32 *)(*(char **)(arg0 + 0x34) + 0xC);
    }
}
