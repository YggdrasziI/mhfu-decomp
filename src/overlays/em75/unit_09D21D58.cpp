#include "unk_nodes.h"
#include "unk_draw.h"
#pragma optimize_for_size off
/* unit_09D21D58: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21D58_em75.
 * Draws the two 20-point trails at +0x1A0: for each trail whose byte at
 * +0x421 is set, writes the point-to-point steps as translations of the bone
 * matrices, then updates the bones and draws the group.
 * Names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

struct Bone {
    virtual void v0();
    virtual void v1(Mtx *, Mtx *, f32, f32, f32);
    char pad4[0x14C];
    Mtx m;
    char pad190[0xC0];
};

typedef struct Mdl {
    char pad0[0x110];
    Bone *bones;
} Mdl;

typedef struct Obj : Unk09D19760_19030_0 {
    char pad58[0x148];
    Vec pts[2][20];
    u8 alpha;
    u8 on[2];
} Obj;

extern "C" {

extern u32 *D_089CC000;
extern Unk089CBFFC *D_089CBFFC;
extern u8 D_09D53950_em75;
extern u8 D_09D53951_em75;
extern u8 D_09D53952_em75;

extern void func_0884CDE4(Unk089CBFFC *, Mtx *);
extern void func_08860648(Bone *);
extern void func_088629DC(char *, u16, u8, u8, u8);
extern void func_08862BB8(char *, u16, u8);
extern void func_0886477C(char *, Mdl *, char *, s32);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_sub(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.q C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void mtx_trans(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->m[12] = x;
    m->m[13] = y;
    m->m[14] = z;
}

void func_09D21D58_em75(Obj *o) {
    Mtx m;
    Vec v;
    s32 i;

    mtx_identity(&m);
    func_0884CDE4(D_089CBFFC, &m);
    *D_089CC000 = 0xE7000001;
    D_089CC000++;
    *D_089CC000 = 0xDBFF0006;
    D_089CC000++;
    func_088629DC(((char *)o->unk2C), 0, D_09D53950_em75, D_09D53951_em75, D_09D53952_em75);
    func_08862BB8(((char *)o->unk2C), 0, o->alpha);
    for (i = 0; i < 2; i++) {
        if (o->on[i] != 0) {
            Bone *p = &((Mdl *)o->unk34)->bones[3];
            Bone *b = p;
            s32 j;

            vec_zero(&v);
            for (j = 0; j < 20; j++) {
                vec_sub(&v, &o->pts[i][j], &v);
                mtx_trans(&p->m, v.x, v.y, v.z);
                vec_copy(&v, &o->pts[i][j]);
                p++;
            }
            b->v1(&m, &m, 1.0f, 1.0f, 1.0f);
            func_08860648(b);
            func_0886477C(((char *)o->unk2C), ((Mdl *)o->unk34), ((char *)o->unk30), 0);
        }
    }
    *D_089CC000 = 0xE7000000;
    D_089CC000++;
    *D_089CC000 = 0xDBFF8007;
    D_089CC000++;
}

}
