/* func_09C6E020_game_sub (game_sub.ovl, ULES01213): draws an object whose
 * halfword at +0x200 matches the one at D_089CC438 + 0x6AF0E. Kind 0 copies
 * the position into the object matrix and takes mode and colour from a
 * record of func_09C343B0_game_sub; other kinds use a scaled identity times
 * the matrix at D_089CBBE4 + 0xCC0. Names are hypotheses. */
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off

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

typedef struct B4 {
    u8 b0, b1, b2, b3;
} B4;

typedef union Col {
    f32 f;
    u32 w;
    B4 c;
} Col;

typedef struct Sub {
    Mtx mtx;
    char pad40[0x10];
    u16 id;
} Sub;

typedef struct Obj {
    char pad0[0x29];
    u8 b29;
    char pad2A[2];
    char *mdl;
    char *unk30;
    char pad34[0x2C];
    Sub sub;
    char padC0[0x140];
    u16 h200;
} Obj;

typedef struct Obj2 {
    char pad0[0x10];
    V3 pos;
} Obj2;

extern s32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760_game_sub;
extern Col D_09CD35F8_game_sub[];

extern char *func_09C343B0_game_sub(Unk09D19760 *, u16);
extern void func_08862354(Mtx *, char *);
extern void func_08862800(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_copy(Mtx *dst, Mtx *src) {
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

static inline void v3_set(f32 *d, f32 x, f32 y, f32 z) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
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

void func_09C6E020_game_sub(Obj *o, Obj2 *arg1) {
    Mtx m;
    Col col;
    f32 f;
    Col tmp;
    Sub *mt;
    u16 md;
    char *rec;
    s32 mode;
    Unk089CC438 *g;

    g = D_089CC438;
    if (o->h200 != g->unk6AF0E) {
        return;
    }
    mt = &o->sub;
    switch (o->b29) {
    case 0:
        v3_set(&mt->mtx.m[12], arg1->pos.x, arg1->pos.y, arg1->pos.z);
        mtx_copy(&m, &mt->mtx);
        rec = func_09C343B0_game_sub(D_09D19760_game_sub, mt->id);
        switch ((u8)rec[2]) {
        case 0:
            f = 0.0625f;
            *D_089CC000 = (*(s32 *)&f >> 8) | 0x4B000000;
            D_089CC000 += 1;
            mode = 0x85;
            break;
        case 1:
            mode = 0x85;
            break;
        case 2:
            mode = 0x29;
            break;
        }
        tmp.f = D_09CD35F8_game_sub[(u8)rec[3]].f;
        col.w = tmp.w;
        break;
    case 1:
    default:
        mtx_identity(&m);
        m.m[0] = 1.5f;
        m.m[5] = 1.5f;
        m.m[10] = 1.5f;
        mul33(&m, &m, (char *)D_089CBBE4->unkCC0);
        mode = 0x77;
        col.c.b0 = 0xEE;
        col.c.b1 = 0xDC;
        col.c.b2 = 0xA8;
        v3_set(&m.m[12], arg1->pos.x, arg1->pos.y, arg1->pos.z);
        break;
    }
    func_08862354(&m, o->mdl + 0x10);
    md = mode;
    func_08862800((UnkObj_A_50 *)o->mdl, md, col.c.b0, col.c.b1, col.c.b2);
    func_088629DC((UnkObj_A_50 *)o->mdl, md, 0x80, 0x80, 0x80);
    func_0886171C((UnkObj_A_50 *)o->mdl, 0, (UnkObj_A_70 *)o->unk30, (u8)mode);
    func_08862800((UnkObj_A_50 *)o->mdl, md, 0xFF, 0xFF, 0xFF);
    *D_089CC000 = 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
}
