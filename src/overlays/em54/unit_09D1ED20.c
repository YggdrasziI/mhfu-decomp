/* unit_09D1ED20: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1ED20_em54.
 * Draws the effect sprite for the state byte at +0x100: key tables per state,
 * scale from func_08852114, colour from func_088522CC, drawn by func_08861D7C.
 * Names are hypotheses read from the code.
 */
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct V3 {
    f32 x, y, z;
} V3;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct B4 {
    u8 b0, b1, b2, b3;
} B4;

typedef union Col {
    s32 w;
    B4 c;
} Col;

typedef struct Sub {
    u8 state;
    char pad1[3];
    s16 ang;
    s16 h6;
    f32 f8;
    f32 scale;
    Vec v10;
} Sub;

typedef struct Obj {
    char pad0[0x18];
    u16 h18;
    char pad1A[0xA8];
    s16 timer;
    char padC4[0x3C];
    Sub sub;
} Obj;

typedef struct Obj2 {
    char pad0[0x20];
    V3 pos;
} Obj2;

extern u32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760;
extern char D_09D37590_em54[];
extern char D_09D375C8_em54[];
extern char D_09D375E0_em54[];
extern char D_09D37608_em54[];
extern char D_09D37620_em54[];
extern char D_09D37648_em54[];

extern void func_08852114(Unk089CC438 *arg0, f32 t, char *k, Vec *out);
extern void func_088522CC(Unk089CC438 *arg0, char *p, s32 t, Col *out);
extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_08861D7C(char *arg0, char *arg1, Mtx *arg2, s16 arg3, u16 arg4, Col arg5);
extern s16 func_09D1ECB0_em54(Obj *);

static inline void mul33(Mtx *dst, Mtx *a, Mtx *b) {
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

static inline u16 cur_id(char *g) {
    return *(u16 *)(g + 0x6AF0E);
}

static inline char *get_a(Unk09D19760 *g, u8 i) {
    return g->unk194A0[i];
}

static inline char *get_b(Unk09D19760 *g, u8 i) {
    return g->unk19A20[i];
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09D1ED20_em54(Obj *o, Obj2 *arg1) {
    Col col;
    f32 fa;
    f32 fb;
    Mtx m;
    Vec scale;
    Vec rot;
    Sub *sub;
    char *mdl;
    char *pal;
    char *keys;
    char *keys2;
    u16 k;
    s16 mode;
    s16 idx;
    s8 t;

    sub = &o->sub;
    mdl = D_09D19760->unk19040[0];
    pal = D_09D19760->unk19460[0];
    k = 1;
    if (o->h18 != cur_id((char *)D_089CC438)) {
        return;
    }
    switch (sub->state) {
    case 0:
        mode = 0x51;
        k = 2;
        keys = D_09D37590_em54;
        keys2 = D_09D375C8_em54;
        break;
    case 1:
        mode = 0x4E;
        k = 2;
        keys = D_09D375E0_em54;
        keys2 = D_09D37608_em54;
        t = o->timer;
        fa = 0.25f * (t & 3);
        fb = 0.25f * (t / 4);
        *D_089CC000 = (*(s32 *)&fa >> 8) | 0x4A000000;
        D_089CC000 += 1;
        *D_089CC000 = (*(s32 *)&fb >> 8) | 0x4B000000;
        D_089CC000 += 1;
        break;
    case 2:
        idx = func_09D1ECB0_em54(o);
        if (idx == -1) {
            return;
        }
        mdl = get_a(D_09D19760, idx);
        pal = get_b(D_09D19760, idx);
        mode = 1;
        keys = D_09D37620_em54;
        keys2 = D_09D37648_em54;
        break;
    }
    if (mdl != 0) {
        rot.x = 0.0f;
        rot.y = 0.0f;
        rot.z = ANG(sub->ang);
        func_08852114(D_089CC438, (f32)o->timer, keys, &scale);
        scale.x *= sub->scale;
        scale.y *= sub->scale;
        func_08861E9C(&scale, &rot, &arg1->pos, 3, &m);
        mul33(&m, &m, (Mtx *)D_089CBBE4->unkC80);
        func_088522CC(D_089CC438, keys2, o->timer, &col);
        *D_089CC000 = 0xE7000001;
        D_089CC000 += 1;
        func_08861D7C(mdl, pal, &m, mode, k, col);
        *D_089CC000 = 0x4B000000;
        D_089CC000 += 1;
        *D_089CC000 = 0x4A000000;
        D_089CC000 += 1;
        *D_089CC000 = 0xE7000000;
        D_089CC000 += 1;
    }
}
