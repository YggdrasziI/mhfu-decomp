/* unit_09D4CA68: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4CA68_em75.
 * Sets up the object at p (type 0x2C) from the owner o, at its key point
 * `key`, then links p at the head of the list at +0x502C of D_09C18FD0
 * (+0x5030 last added, +0x5034 count).
 * Names are hypotheses read from the code.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Obj {
    char *vt;
    char *next;
    char *prev;
    u8 type;
    u8 kind;
    u8 padE;
    u8 bF;
    char *owner;
    u8 pad14;
    u8 b15;
    u8 pad16[0x50];
    u16 h66;
    u8 pad68[0x28];
    s32 angX, angY, angZ, pad9C;
    Vec vA0;
    u8 padB0[0x30];
    u8 bE0;
    u8 padE1[7];
    f32 fE8;
    u8 padEC[4];
    Vec vF0;
} Obj;

extern Unk09C18FD0 *D_09C18FD0;
extern void func_08865F24(UnkObj_A *, Vec *, s16);

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *b, Vec *a) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(a)
    }
}

static inline void vec_rot_y(Vec *v, f32 a) {
    f32 *pa = &a;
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

static inline void mtx_inverse(Mtx *dst, Mtx *src) {
    asm {
        lv.q C100, 0(src)
        lv.q C110, 0x10(src)
        lv.q C120, 0x20(src)
        lv.q C130, 0x30(src)
        vmidt.q E000
        vmidt.q E200
        vdot.t S300, C100, C100
        vsqrt.s S300, S300
        vdot.t S301, C110, C110
        vsqrt.s S301, S301
        vdot.t S302, C120, C120
        vsqrt.s S302, S302
        vdiv.t C200, R100, C300
        vdiv.t C210, R101, C300
        vdiv.t C220, R102, C300
        vneg.t C310, C130
        vmul.t C320, R200, C310
        vfad.t S230, C320
        vmul.t C320, R201, C310
        vfad.t S231, C320
        vmul.t C320, R202, C310
        vfad.t S232, C320
        vdiv.t C000, C200, C300
        vdiv.t C010, C210, C300
        vdiv.t C020, C220, C300
        vdiv.t C030, C230, C300
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        lv.q C230, 0x30(m)
        vcst.s S003, 0
        vtfm3.t C000, E200, C100
        vadd.t C000, C000, C230
        sv.q C000, 0(dst)
    }
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09D4CA68_em75(Obj *p, UnkObj_A *o, s32 key, s32 kind, u16 ax, u16 ay, s32 idx, f32 scale, f32 speed) {
    Vec off;
    Mtx inv;
    Vec local;
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    p->type = 0x2C;
    p->kind = kind;
    p->b15 = o->unk1E6;
    p->bF = o->unk1E9;
    p->owner = (char *)o;
    p->h66 = o->unk1F4;
    p->angX = ax;
    p->angY = o->unk1F4 + ay;
    p->angZ = 0;
    p->bE0 = idx;
    p->fE8 = speed;
    vec_set(&off, 40.0f, 0.0f, 0.0f, 0.0f);
    vec_rot_y(&off, ANG(o->unk1F4));
    func_08865F24(o, &p->vF0, key);
    switch (p->kind) {
    case 1:
        break;
    case 3:
        mtx_inverse(&inv, (Mtx *)((char *)o + 0x10));
        vec_xform(&inv, &p->vF0, &local);
        local.x = -54.5156f;
        local.y = 559.978f;
        local.z = 443.577f;
        vec_xform((Mtx *)((char *)o + 0x10), &local, &p->vF0);
        break;
    }
    vec_add(&off, &p->vF0);
    vec_set(&p->vA0, scale, scale, scale, 0.0f);
    o->unk33D = 0;
    o->unk3F8 = 0;
    g = D_09C18FD0;
    n = g->unk502C;
    if (n == 0) {
        g->unk502C = (Unk09C18FD0_502C *)p;
    } else {
        p->next = (void *)n;
        p->prev = 0;
        g->unk502C->unk8 = (Unk09C18FD0_502C *)p;
        g->unk502C = (Unk09C18FD0_502C *)p;
    }
    g->unk5030 = (Unk09C18FD0_502C *)p;
    g->unk5034 += 1;
}
