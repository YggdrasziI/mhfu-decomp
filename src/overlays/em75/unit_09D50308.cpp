#include "unk_monsters.h"
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_objects.h"
#pragma optimize_for_size off
/* unit_09D50308: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D50308_em75.
 * Start of an effect object: id, life and the sub-object at +0xF0 by kind
 * (+0xD), the nodes from D_09C18FD0, then the pointer to member at +0x78.
 * Owns five pointers to virtual members, 12 bytes each, 8-aligned:
 * 0x09D62580 {0, 0x28, 0} (v8), 0x09D62590 {0, 0x10, 0} (v2),
 * 0x09D625A0 {0, 0x28, 0} (v8), 0x09D625B0 {0, 0x10, 0} (v2),
 * 0x09D625C0 {0, 0x24, 0} (v7).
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

struct Obj;
typedef void (Obj::*PMF)();

typedef struct Node {
    char pad0[0x10];
    s32 id;
    char pad14[0x1C];
    Obj *owner;
    PMF pm;
} Node;

typedef struct Hit {
    u16 h0;
    s16 h2;
    u8 b4;
    u8 b5;
} Hit;

typedef struct Sub {
    u8 idx;
    u8 b1;
    char pad2[6];
    f32 f8;
    f32 fC;
    f32 ang;
    Node *node;
    char pad18[8];
    Vec pos;
    Vec spin;
    Vec rot;
    Vec v50;
} Sub;

struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    char pad4[9];
    u8 kind;
    char padE[6];
    u8 b14;
    u8 b15;
    char pad16[2];
    u16 h18;
    char pad1A[2];
    u8 b1C;
    char pad1D[9];
    u8 b26;
    char pad27[0xD];
    s32 w34;
    s32 w38;
    char pad3C[0x3C];
    PMF pm;
    Node *node;
    char pad88[3];
    u8 b8B;
    char pad8C[0x36];
    s16 hC2;
    char padC4[0x1E];
    u16 hE2;
    char padE4[0xC];
    union {
        Hit hit;
        Sub sub;
    } u;
};

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

extern Unk09C121B0 *D_09C121B0;
extern Unk09C18FD0 *D_09C18FD0;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern s32 D_09D62308_em75[];
extern char D_09D62378_em75[];
extern Vec D_09D624E0_em75[];
extern f32 D_09D62510_em75[];
extern Vec D_09D62550_em75[];
extern Node *func_09B66C68(Unk09C18FD0 *);
extern f32 func_088526B4(Unk089CC438 *);
extern f32 func_088526F8(Unk089CC438 *);
extern u32 func_088900C4(Unk08A631A0 *, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern void func_09B67638(Obj *, s32);
extern void func_09B674C0(Obj *, UnkObj_A *, s32, char *);
extern void func_09B671B8(Obj *);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

static inline f32 abs_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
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

static inline void set_owner(Node *n, Obj *o, PMF pm) {
    if (o != 0 && pm) {
        n->owner = o;
        n->pm = pm;
    }
}

static inline void set_pm(Obj *o, PMF pm) {
    if (pm) {
        o->pm = pm;
    }
}

void func_09D50308_em75(Obj *o) {
    Vec off;
    UnkObj_A *e;
    Sub *sub;
    Node *nd;
    s32 a;
    s32 b;

    e = (UnkObj_A *)get_entry(D_09C121B0, o->b15);
    if (e == 0) {
        set_pm(o, &Obj::v8);
        return;
    }
    func_09B67638(o, 0x200);
    func_09B674C0(o, (UnkObj_A *)e, o->kind, D_09D62378_em75);
    o->w34 = D_09D62308_em75[o->b26];
    o->w38 = 0;
    o->h18 = e->unk29A;
    if (o->b1C != 0) {
        a = abs_vfpu(e->unk334 % 100);
        b = abs_vfpu((f32)(u32)e->unk32C);
        o->b1C += (u8)(a - b - 1);
        if (*(s8 *)&o->b1C < 0) {
            o->b1C = 0;
        }
    }
    if (o->hC2 != 0) {
        o->b14 = 0;
    }
    func_09B671B8(o);
    o->hC2 = 0;
    switch (o->kind) {
    case 1:
        if ((s32)(o->h18 == cur_id(D_089CC438)) == 1) {
            o->u.hit.h2 = 0;
            o->u.hit.b4 = 0;
            o->u.hit.h0 = e->unk324;
            o->u.hit.b5 = o->b8B;
        }
        break;
    case 2:
        sub = &o->u.sub;
        vec_copy(&sub->v50, &D_09D624E0_em75[o->b8B]);
        sub->b1 = 0xFF;
        sub->f8 = 2.6f;
        sub->fC = 1.05f + 0.6f * func_088526B4(D_089CC438);
        vec_set(&sub->rot, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        sub->spin.x = 0.0f;
        sub->spin.y = 0.08726647f * func_088526F8(D_089CC438);
        sub->spin.z = 0.08726647f * func_088526F8(D_089CC438);
        sub->ang = ANG(e->unk1F4) + D_09D62510_em75[sub->idx] + 0.17453294f * func_088526F8(D_089CC438);
        break;
    case 3:
        sub = &o->u.sub;
        vec_copy(&sub->v50, &D_09D62550_em75[o->b8B]);
        sub->b1 = 0xFF;
        sub->f8 = 2.6f;
        sub->fC = 1.05f + 0.6f * func_088526B4(D_089CC438);
        vec_set(&sub->rot, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        sub->spin.x = 0.0f;
        sub->spin.y = 0.08726647f * func_088526F8(D_089CC438);
        sub->spin.z = 0.08726647f * func_088526F8(D_089CC438);
        sub->ang = ANG(e->unk1F4) + ANG((u32)o->hE2);
        func_08865F24((UnkObj_A *)e, &sub->pos, 2);
        vec_set(&off, 0.0f, 0.0f, 800.0f * e->unk228, 0.0f);
        vec_rot_y(&off, ANG(e->unk1F4));
        vec_add(&off, &sub->pos);
        break;
    }
    nd = func_09B66C68(D_09C18FD0);
    o->node = nd;
    if (nd != 0) {
        nd->id = 0;
        set_owner(o->node, o, &Obj::v2);
    } else {
        set_pm(o, &Obj::v8);
        return;
    }
    switch (o->kind) {
    case 2:
    case 3:
        sub = &o->u.sub;
        nd = func_09B66C68(D_09C18FD0);
        sub->node = nd;
        if (nd != 0) {
            nd->id = 1;
            set_owner(sub->node, o, &Obj::v2);
        }
        break;
    }
    o->v7();
    set_pm(o, &Obj::v7);
}

}
