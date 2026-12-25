/* unit_09CBDF08: 0x09CBDF08-0x09CBE558, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBDF08_game_sub.
 */
#include "unk_nodes.h"
#include "unk_camera.h"
#pragma optimize_for_size off
/* func_09CBDF08_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model part: GE state words, model matrix (optional scale vector,
 * translation, Y angle from two halfwords, optional 3x3 view rotation from
 * D_089CBBE4 + 0xCC0), two GE float24 values (commands 0x4A/0x4B) chosen by
 * the flag word, colours, then the draw call. Field names are hypotheses.
 * Optimized for speed. Matching notes: the Y angle goes through an inline
 * helper taking the two halfwords as u16 parameters (loads both first, a0/a1).
 */

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct V3 {
    f32 x, y, z;
} V3;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Obj {
    Unk089BE1D0 base;
    char pad34[0x2];
    u16 h36;
    u16 h38;
    u16 h3A;
    u16 h3C;
    char pad3E[0x6];
    V3 *trans;
    V3 *scale;
    u8 b4C;
    char pad4D[0x1];
    u16 h4E;
    u16 h50;
    u16 h52;
} Obj;

extern u32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;

extern void func_08862354(Mtx *, char *);
extern void func_08862800(char *, s32, u8, u8, u8);
extern void func_088629DC(char *, s32, u8, u8, u8);
extern void func_08862BB8(char *, s32, u8);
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

static inline void rot_y2(Mtx *m, u16 a, u16 b) { rot_y(m, 6.2831855f * a / b); }

void func_09CBDF08_game_sub(Obj *o) {
    Mtx m;
    f32 fa;
    f32 fb;
    f32 fc;
    f32 fd;
    f32 fe;
    f32 ff;
    f32 x;
    f32 y;
    f32 z;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000 += 1;
    if (o->base.unk28 & 0x40) {
        *D_089CC000 = 0xE7000001;
        D_089CC000 += 1;
    }
    if (o->scale != 0) {
        z = o->scale->z;
        y = o->scale->y;
        x = o->scale->x;
        mtx_identity(&m);
        m.m[0] = x;
        m.m[5] = y;
        m.m[10] = z;
        z = o->trans->z;
        y = o->trans->y;
        x = o->trans->x;
        m.m[12] = x;
        m.m[13] = y;
        m.m[14] = z;
    } else {
        z = o->trans->z;
        y = o->trans->y;
        x = o->trans->x;
        mtx_identity(&m);
        m.m[12] = x;
        m.m[13] = y;
        m.m[14] = z;
    }
    if (o->base.unk28 & 0x2) {
        rot_y2(&m, o->h4E, o->h3A);
    }
    if (o->base.unk28 & 0x20) {
        mul33(&m, &m, (char *)D_089CBBE4->unkCC0);
    }
    func_08862354(&m, ((char *)((char *)o->base.unk2C)) + 0x10);
    if (o->base.unk28 & 0x4) {
        if (o->h36 != 0) {
            fa = (f32)o->h50 / (f32)o->h36;
            *D_089CC000 = (*(u32 *)&fa >> 8) | 0x4A000000;
            D_089CC000 += 1;
        }
        if (o->h38 != 0) {
            fb = (f32)o->h52 / (f32)o->h38;
            *D_089CC000 = (*(u32 *)&fb >> 8) | 0x4B000000;
            D_089CC000 += 1;
        }
    }
    if (o->base.unk28 & 0x8) {
        if (o->h36 != 0) {
            fc = 1.0f - (f32)o->h50 / (f32)o->h36;
            *D_089CC000 = (*(u32 *)&fc >> 8) | 0x4A000000;
            D_089CC000 += 1;
        }
        if (o->h38 != 0) {
            fd = 1.0f - (f32)o->h52 / (f32)o->h38;
            *D_089CC000 = (*(u32 *)&fd >> 8) | 0x4B000000;
            D_089CC000 += 1;
        }
    } else if (o->base.unk28 & 0x10) {
        fe = 0.25f * (f32)((o->h50 >> 1) & 3);
        ff = 0.25f * (f32)((o->h52 >> 3) & 3);
        *D_089CC000 = (*(u32 *)&fe >> 8) | 0x4A000000;
        D_089CC000 += 1;
        *D_089CC000 = (*(u32 *)&ff >> 8) | 0x4B000000;
        D_089CC000 += 1;
    }
    if (o->base.unk28 & 0x81) {
        func_08862BB8(((char *)((char *)o->base.unk2C)), o->h3C, o->b4C);
    }
    func_08862800(((char *)((char *)o->base.unk2C)), o->h3C, 0xFF, 0xFF, 0xFF);
    func_088629DC(((char *)((char *)o->base.unk2C)), o->h3C, 0xFF, 0xFF, 0xFF);
    func_0886171C(((char *)((char *)o->base.unk2C)), 0, ((char *)((char *)o->base.unk30)), (u8)o->h3C);
    *D_089CC000 = 0xE7000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
}
