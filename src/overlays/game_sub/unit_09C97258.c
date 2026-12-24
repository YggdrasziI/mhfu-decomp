/* func_09C97258_game_sub (game_sub.ovl, ULES01213)
 *
 * Sets colour/alpha of entry 0x76 of the model at +0x2C, builds a
 * scale (+0x3C) and translation (arg1 +0x10..+0x18) matrix, multiplies its
 * 3x3 part by the matrix at D_089CBBE4 + 0xC80 and draws the model.
 * Field names are hypotheses read from the code.
 */
#include "unk_camera.h"

typedef unsigned char u8;
typedef int s32;
typedef float f32;

typedef struct Mtx { f32 m[16]; } __attribute__((aligned(16))) Mtx;

typedef struct Obj {
    char pad0[0x2C];
    char *mdl;      /* 0x2C */
    char *unk30;    /* 0x30 */
    char pad34[8];
    f32 scale;      /* 0x3C */
} Obj;

typedef struct Obj2 {
    char pad0[0x10];
    f32 x;
    f32 y;
    f32 z;
} Obj2;

extern Unk089CBBE4 *D_089CBBE4;

extern void func_088629DC(char *, unsigned short, u8, u8, u8);
extern void func_08862BB8(char *, unsigned short, u8);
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

void func_09C97258_game_sub(Obj *o, Obj2 *p) {
    Mtx m;
    s32 k;
    f32 sc, x, y, z;

    k = 0x76;
    func_088629DC(o->mdl, k, 0xFF, 0xFF, 0xFF);
    func_08862BB8(o->mdl, k, 0xFF);
    sc = o->scale;
    mtx_identity(&m);
    m.m[0] = sc;
    m.m[5] = sc;
    m.m[10] = sc;
    z = p->z;
    y = p->y;
    x = p->x;
    m.m[12] = x;
    m.m[13] = y;
    m.m[14] = z;
    mul33(&m, &m, (char *)D_089CBBE4->unkC80);
    func_08862354(&m, o->mdl + 0x10);
    func_0886171C(o->mdl, 0, o->unk30, (u8)k);
}
