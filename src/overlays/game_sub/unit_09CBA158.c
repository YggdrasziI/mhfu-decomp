/* unit_09CBA158: 0x09CBA158-0x09CBA398, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBA158_game_sub.
 */
#include "unk_nodes.h"
#include "unk_camera.h"

/* func_09CBA158_game_sub (game_sub.ovl, ULES01213)
 *
 * Builds a matrix from a uniform scale (+0x90), three angles (+0x98..+0x9C)
 * and the position of the second argument (func_08861E9C, order 6), applies
 * the 3x3 camera matrix at D_089CBBE4 + 0xC80, then draws the model in
 * white. Names and structures are hypotheses read from the code.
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

typedef struct Ent {
    char pad0[0x30];
    f32 scale;          /* 0x30 */
    char pad34[4];
    u16 ax;             /* 0x38 */
    u16 ay;             /* 0x3A */
    u16 az;             /* 0x3C */
} Ent;

typedef struct Obj {
    Unk09D19760_19030_0 base;
    char pad58[0x8];
    Ent e;              /* 0x60 */
} Obj;

typedef struct Obj2 {
    char pad0[0x10];
    V3 pos;
} Obj2;

extern s32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;

extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_08862354(Mtx *, char *);
extern void func_088629DC(char *, u16, u8, u8, u8);
extern void func_0886171C(char *, s32, char *, s32);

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

void func_09CBA158_game_sub(Obj *o, Obj2 *b) {
    Mtx m;
    Vec rot;
    Vec scale;
    Ent *e = &o->e;

    rot.x = ANG(e->ax);
    rot.y = ANG(e->ay);
    rot.z = ANG(e->az);
    scale.z = scale.y = scale.x = e->scale;
    func_08861E9C(&scale, &rot, &b->pos, 6, &m);
    mul33(&m, &m, (char *)D_089CBBE4->unkC80);
    func_088629DC(((char *)((char *)o->base.unk2C)), 0x49, 0xFF, 0xFF, 0xFF);
    *D_089CC000 = 0xDBFF0006;
    D_089CC000++;
    func_08862354(&m, ((char *)((char *)o->base.unk2C)) + 0x10);
    func_0886171C(((char *)((char *)o->base.unk2C)), 0, ((char *)((char *)o->base.unk30)), 0x49);
    *D_089CC000 = 0xDBFF8007;
    D_089CC000++;
}
