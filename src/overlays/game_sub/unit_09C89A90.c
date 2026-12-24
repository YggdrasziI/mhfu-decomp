/* unit_09C89A90: 0x09C89A90-0x09C89CE8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C89A90_game_sub.
 */
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09C89A90_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model: a keyframed scale (func_08852114, key chosen by the kind
 * byte at +0x24, clamped and scaled by 1.5 for kind 0), identity matrix with
 * that scale, the position from arg1, multiplied by the 3x3 at
 * D_089CBBE4 + 0xC80, then the model is drawn with a mode from the table
 * D_09CEF2C0_game_sub. Names are hypotheses read from the code.
 * Matching notes: the kind dispatch is a switch (case 0 placed inline, case
 * 2 after it); the clamp is an if/else on the field, "> 0xF".
 */

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Obj {
    char pad0[0xC];
    void *unkC;
    char pad10[0x14];
    u8 kind;
    char pad25[4];
    u8 b29;
    char pad2A[2];
    char *mdl;
    char *unk30;
    char pad34[4];
    s16 h38;
} Obj;

typedef struct Obj2 {
    char pad0[0x10];
    f32 x;
    f32 y;
    f32 z;
} Obj2;

extern s32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern char D_09CEF110_game_sub[];
extern char D_09CEF210_game_sub[];
extern char D_09CEF268_game_sub[];
extern s16 D_09CEF2C0_game_sub[];

extern u8 func_08865BAC(UnkObj_A *);
extern void func_08852114(Unk089CC438 *arg0, f32 t, char *k, Vec *out);
extern void func_08862354(Mtx *, char *);
extern void func_088629DC(char *, u16, u8, u8, u8);
extern void func_08862BB8(char *, u16, u8);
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

void func_09C89A90_game_sub(Obj *o, Obj2 *a1) {
    Mtx m;
    Vec scale;
    f32 ax;
    f32 ay;
    f32 az;
    s16 mode;
    s16 t;

    if ((u8)func_08865BAC((UnkObj_A *)o->unkC) != 0) {
        switch (o->kind) {
        case 0:
            if (o->h38 > 0xF) {
                t = 0xF;
            } else {
                t = o->h38;
            }
            func_08852114(D_089CC438, t, D_09CEF110_game_sub, &scale);
            scale.x *= 1.5f;
            scale.y *= 1.5f;
            scale.z *= 1.5f;
            break;
        case 2:
            func_08852114(D_089CC438, o->h38, D_09CEF268_game_sub, &scale);
            break;
        default:
            func_08852114(D_089CC438, o->h38, D_09CEF210_game_sub, &scale);
            break;
        }
        az = scale.z;
        ay = scale.y;
        ax = scale.x;
        mtx_identity(&m);
        m.m[0] = ax;
        m.m[5] = ay;
        m.m[10] = az;
        az = a1->z;
        ay = a1->y;
        ax = a1->x;
        m.m[12] = ax;
        m.m[13] = ay;
        m.m[14] = az;
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        func_08862354(&m, o->mdl + 0x10);
        *D_089CC000 = 0xDBFF0006;
        D_089CC000 += 1;
        mode = D_09CEF2C0_game_sub[o->b29];
        func_08862BB8(o->mdl, (u16)mode, 0xFF);
        func_088629DC(o->mdl, (u16)mode, 0xFF, 0xFF, 0xFF);
        func_0886171C(o->mdl, 0, o->unk30, (u8)mode);
        *D_089CC000 = 0xDBFF8007;
        D_089CC000 += 1;
    }
}
