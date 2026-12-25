/* unit_09C688C0: 0x09C688C0-0x09C68F5C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C688C0_game_sub.
 *
 * Draws the model of an object: builds a world matrix (scale from the model
 * at +0x220, Y rotation from the angle at +0x3A, translation). When the byte
 * at +0x66 is 0 and the byte at +0x68 is 1, the translation is the object
 * position plus a key-tracked offset (func_08852618) rotated by the angle,
 * and a key-tracked rotation (func_08852114) is written to the bone matrix
 * at +0x530; otherwise the translation comes from the second argument. Then
 * passes the matrix to the virtual function +0xC of the bones, writes two
 * GE words when the byte at +0x230 of the model is not 0xFF and draws the
 * group. Optimized for speed. Matching notes: the special path is a
 * one-case `switch` on +0x66 ending with `goto end;`, the default path after
 * it; the group byte is kept as an `s32`. Field and helper names are
 * hypotheses read from the code.
 */
#include "unk_nodes.h"
#include "unk_pad.h"
#include "unk_draw.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct Mtx { f32 m[16]; } __attribute__((aligned(16))) Mtx;

typedef struct Bone {
    virtual void vfunc_08();
    virtual void vfunc_0C(Mtx *, Mtx *, f32, f32, f32);
} Bone;

typedef struct Part { char pad0[0x10]; } Part;

typedef struct Mdl {
    char pad0[0x114];
    Bone *unk114;
} Mdl;

typedef struct Model {
    char pad0[0x50];
    Part part;          /* 0x50 */
    char pad60[0x10];
    char unk70[0x10];   /* 0x70 */
    Mdl mdl;            /* 0x80 */
    char pad198[0x88];
    f32 sx, sy, sz;     /* 0x220 */
    char pad22C[4];
    u8 b230;            /* 0x230 */
} Model;

typedef struct Obj : Unk09D19760_19030_0 {
    char pad58[0xE];
    s8 b66;             /* 0x66 */
    char pad67[0x1];
    u8 b68;             /* 0x68 */
    s8 b69;             /* 0x69 */
} Obj;

typedef struct Obj2 {
    char pad0[0x10];
    f32 x, y, z;        /* 0x10 */
} Obj2;

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define DEG_TO_RAD(a) (6.2831855f * ((a) / 360.0f))

extern "C" {
extern s32 *D_089CC000;
extern Unk089CBFFC *D_089CBFFC;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C58 *D_08A62C58;
extern char D_09CE9640_game_sub[];
extern char D_09CE9668_game_sub[];
extern char D_09CE9790_game_sub[];
extern char D_09CE9820_game_sub[];

void func_08860A78(Unk08A62C58 *, Model *);
void func_08860EC0(Unk08A62C58 *, Model *);
void func_08852618(Unk089CC438 *arg0, char *k, f32 *out, f32 t);
void func_08852114(Unk089CC438 *arg0, f32 t, char *k, Vec *out);
void func_08860648(Bone *);
void func_08862BB8(UnkObj_A_50 *, u16, u8);
void func_0884CDE4(Unk089CBFFC *, Mtx *);
void func_0886477C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
void func_08860C54(Unk08A62C58 *);
void func_08861184(Unk08A62C58 *, s8);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_scale(Mtx *dst, float x, float y, float z) {
    mtx_identity(dst);
    dst->m[0] = x;
    dst->m[5] = y;
    dst->m[10] = z;
}

static inline void mtx_trans(Mtx *dst, float x, float y, float z) {
    mtx_identity(dst);
    dst->m[12] = x;
    dst->m[13] = y;
    dst->m[14] = z;
}

static inline void mtx_mul3(Mtx *dst, Mtx *a, Mtx *b) {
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

static inline void vec_rot_y(Vec *v, float ang) {
    float *pa = &ang;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void mtx_euler(Mtx *m, float x, float y, float z) {
    float *px = &x;
    float *py = &y;
    float *pz = &z;
    asm {
        lv.q C000, 0(m)
        lv.q C010, 0x10(m)
        lv.q C020, 0x20(m)
        lv.q C030, 0x30(m)
        lv.s S100, 0(px)
        lv.s S101, 0(py)
        lv.s S102, 0(pz)
        vcst.s S103, VFPU_2_PI
        vscl.t C130, C100, S103
        vsin.t C110, C130
        vcos.t C120, C130
        vmul.s S000, S122, S121
        vmul.s S130, S112, S120
        vmul.s S010, S111, S122
        vmul.s S010, S010, S110
        nop
        vsub.s S010, S010, S130
        vmul.s S020, S110, S112
        vmul.s S131, S111, S122
        vmul.s S131, S131, S120
        vadd.s S020, S020, S131
        vmul.s S001, S112, S121
        vmul.s S011, S122, S120
        vmul.s S131, S111, S112
        vmul.s S131, S131, S110
        vadd.s S011, S011, S131
        vmul.s S130, S110, S122
        vmul.s S021, S111, S112
        vmul.s S021, S021, S120
        nop
        vsub.s S021, S021, S130
        vneg.s S002, S111
        vmul.s S012, S110, S121
        vmul.s S022, S121, S120
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

void func_09C688C0_game_sub(Obj *o, Obj2 *arg1) {
    Model *model;
    Part *part;
    Mdl *mdl;
    s32 grp;
    char *p70;
    Bone *bones;
    Vec pos;
    Mtx world;
    Mtx scl;
    Mtx ident;
    Vec v;
    Vec rot;

    model = ((Model *)o->unkC);
    grp = o->b69;
    part = &model->part;
    mdl = &model->mdl;
    p70 = model->unk70;
    func_08860A78(D_08A62C58, model);
    func_08860EC0(D_08A62C58, model);
    bones = mdl->unk114;
    switch (o->b66) {
    case 0:
        if (o->b68 == 1) {
            func_08852618(D_089CC438, D_09CE9640_game_sub, &v.x, (f32)o->unk38);
            func_08852618(D_089CC438, D_09CE9668_game_sub, &v.y, (f32)o->unk38);
            func_08852618(D_089CC438, D_09CE9790_game_sub, &v.z, (f32)o->unk38);
            v.x *= model->sx;
            v.y *= model->sy;
            v.z *= model->sz;
            vec_rot_y(&v, ANG(*(u16 *)&o->unk3A));
            vec_add(&v, (Vec *)o->unk10, &pos);
            mtx_scale(&scl, model->sx, model->sy, model->sz);
            mtx_trans(&world, pos.x, pos.y, pos.z);
            rot_y(&world, ANG(*(u16 *)&o->unk3A));
            mtx_mul3(&world, &world, &scl);
            func_08852114(D_089CC438, (f32)o->unk38, D_09CE9820_game_sub, &rot);
            mtx_euler((Mtx *)((char *)bones + 0x530), DEG_TO_RAD(rot.x), DEG_TO_RAD(rot.y), DEG_TO_RAD(rot.z));
            goto end;
        }
    }
    mtx_scale(&scl, model->sx, model->sy, model->sz);
    mtx_trans(&world, arg1->x, arg1->y, arg1->z);
    rot_y(&world, ANG(*(u16 *)&o->unk3A));
    mtx_mul3(&world, &world, &scl);
end:
    mtx_identity(&ident);
    bones->vfunc_0C(&world, &ident, 1.0f, 1.0f, 1.0f);
    func_08860648(bones);
    if (((Model *)o->unkC)->b230 != 0xFF) {
        *D_089CC000 = 0xDF000032;
        D_089CC000++;
        *D_089CC000 = 0xDBFF0006;
        D_089CC000++;
    }
    func_08862BB8((UnkObj_A_50 *)part, grp, ((Model *)o->unkC)->b230);
    func_0884CDE4(D_089CBFFC, &world);
    func_0886477C((UnkObj_A_50 *)part, (UnkObj_A_80 *)mdl, (UnkObj_A_70 *)p70, grp);
    func_08860C54(D_08A62C58);
    func_08861184(D_08A62C58, 1);
}
}
