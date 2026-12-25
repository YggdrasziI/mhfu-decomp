/* unit_09CBACC8: 0x09CBACC8-0x09CBB070, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBACC8_game_sub.
 */
#include "unk_nodes.h"
#include "unk_draw.h"
#include "unk_camera.h"

/* func_09CBACC8_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model with a 1.25 scale matrix multiplied by the 3x3 matrix at
 * D_089CBBE4 + 0xC80, translation from +0x40, colour 0xFF or an alpha
 * from +0x3C, and an optional texture offset (+0x38 / part +0x16) as a GE
 * float24 command. Field names are hypotheses read from the code.
 * Matching notes: the +0x16 halfword goes through a u32 local (a u16
 * local adds an andi 0xFFFF before the unsigned conversion).
 */

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Part {
    char pad0[0x14];
    u16 h14;            /* 0x14 */
    u16 h16;            /* 0x16 */
} Part;

typedef struct Obj {
    Unk089BE1D0 base;
    Part *part;         /* 0x34 */
    u16 h38;            /* 0x38 */
    char pad3A[0x2];
    f32 alpha;          /* 0x3C */
    f32 pos[3];         /* 0x40 */
} Obj;

extern s32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBFFC *D_089CBFFC;

extern void func_0884C7C0(Unk089CBFFC *, u8);
extern void func_08862354(Mtx *, char *);
extern void func_08862800(char *, u16, u8, u8, u8);
extern void func_088629DC(char *, u16, u8, u8, u8);
extern void func_08862BB8(char *, u16, u8);
extern void func_0886171C(char *, s32, char *, u8);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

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

static inline void v3_set(f32 *d, f32 x, f32 y, f32 z) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

void func_09CBACC8_game_sub(Obj *o) {
    Mtx m;
    f32 f;
    s32 *dl;
    u8 a;
    u32 n;

    *D_089CC000 = 0xE7000001;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0xDBFF0006;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0xDE000001;
    D_089CC000++;
    if (!(o->base.unk28 & 2)) {
        func_0884C7C0(D_089CBFFC, 1);
    }
    mtx_identity(&m);
    m.m[0] = 1.25f;
    m.m[5] = 1.25f;
    m.m[10] = 1.25f;
    mul33(&m, &m, (Mtx *)D_089CBBE4->unkC80);
    v3_set(&m.m[12], o->pos[0], o->pos[1], o->pos[2]);
    func_08862354(&m, ((char *)((char *)o->base.unk2C)) + 0x10);
    func_08862800(((char *)((char *)o->base.unk2C)), o->part->h14, 0xFF, 0xFF, 0xFF);
    func_088629DC(((char *)((char *)o->base.unk2C)), o->part->h14, 0xFF, 0xFF, 0xFF);
    a = (u32)(255.0f * o->alpha);
    if (o->base.unk28 & 1) {
        *D_089CC000 = 0xE0000000 | (a << 16) | (a << 8) | a;
        D_089CC000++;
        func_088629DC(((char *)((char *)o->base.unk2C)), o->part->h14, a, a, a);
    } else {
        func_08862BB8(((char *)((char *)o->base.unk2C)), o->part->h14, a);
    }
    f = 0.0f;
    n = o->part->h16;
    if (n != 0) {
        f = (f32)(u32)o->h38 / (f32)(u32)n;
        *D_089CC000 = (*(u32 *)&f >> 8) | 0x4A000000;
        D_089CC000++;
    }
    func_0886171C(((char *)((char *)o->base.unk2C)), 0, ((char *)((char *)o->base.unk30)), o->part->h14);
    *D_089CC000 = 0x4A000000;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0xE7000000;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0xDBFF8007;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0xDE000005;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0x20000000;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0xE1FFFFFF;
    D_089CC000++;
}
