/* unit_09C88AD0: 0x09C88AD0-0x09C88C5C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C88AD0_game_sub.
 */
#include "unk_camera.h"
#include "unk_game.h"

/* func_09C88AD0_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model: scale and alpha are keyframed from the halfword at +0x38
 * (func_08852114 and func_08852618 with the keys D_09CEE15C_game_sub and
 * D_09CEE160_game_sub), the z rotation comes from the halfword at +0x3A,
 * the matrix from func_08861E9C is multiplied by the 3x3 at
 * D_089CBBE4 + 0xC80, then the model is drawn with func_08861C7C.
 * Names are hypotheses read from the code.
 * Matching notes: the second key goes through a local so that it is loaded
 * before D_089CC438; locals declared scale, rot, m for the stack layout.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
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

typedef struct Obj {
    char pad0[0x2C];
    char *mdl;
    char *unk30;
    char pad34[4];
    s16 h38;
    s16 h3A;
} Obj;

typedef struct Obj2 {
    char pad0[0x10];
    V3 pos;
} Obj2;

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern char *D_09CEE15C_game_sub;
extern char *D_09CEE160_game_sub;

extern void func_08852114(Unk089CC438 *arg0, f32 t, char *k, Vec *out);
extern void func_08852618(Unk089CC438 *arg0, f32 t, char *k, f32 *out);
extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_08861C7C(UnkObj_A_50 *arg0, UnkObj_A_70 *arg1, Mtx *arg2, s32 arg3, s32 arg4, u32 arg5);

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

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09C88AD0_game_sub(Obj *o, Obj2 *a1) {
    Vec scale;
    Vec rot;
    Mtx m;
    f32 a;
    s32 mode = 0x58;
    s32 k = 2;

    func_08852114(D_089CC438, o->h38, D_09CEE15C_game_sub, &scale);
    {
        char *kk = D_09CEE160_game_sub;
        func_08852618(D_089CC438, o->h38, kk, &a);
    }
    rot.z = ANG(o->h3A);
    func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
    mul33(&m, &m, (char *)D_089CBBE4->unkC80);
    func_08861C7C((UnkObj_A_50 *)o->mdl, (UnkObj_A_70 *)o->unk30, &m, mode, k, (u32)(255.0f * a));
}
