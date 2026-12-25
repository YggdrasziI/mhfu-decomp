#include "unk_ground.h"
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* unit_09D1A640: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A640_em54.
 * Start of the object of func_09D1A2E0_em54 / func_09D1A4A0_em54: takes nodes
 * from D_09C18FD0 for the object and its parts (count by kind in
 * D_09D350A0_em54), sets the velocity from the two angles and the kind, then
 * the velocity and angle steps of each part.
 * Owns three pointers to virtual members, 12 bytes each, 8-aligned:
 * 0x09D350C8 {0, 0x10, 0} (v2), 0x09D350D8 {0, 0x10, 0} (v2),
 * 0x09D350E8 {0, 0x24, 0} (v7).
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

typedef struct Part {
    char pad0[0x20];
    Vec vel;
    Node *node;
    char pad34[4];
    s16 h38, h3A, h3C, h3E;
    char pad40[2];
    u8 b42, b43;
    char pad44[0xC];
} Part;

typedef struct Sub {
    char pad0[0x10];
    f32 height;
    u16 ang;
    s16 h16;
    u8 idx;
    char pad19[7];
    Part part[6];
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
    char pad4[9];
    u8 kind;
    char padE[2];
    char *owner;
    char pad14[6];
    u16 h1A;
    char pad1C[0xA];
    u8 b26;
    char pad27[0xD];
    s32 w34;
    s32 w38;
    char pad3C[4];
    Vec pos;
    Vec old;
    char pad60[0x18];
    PMF pm;
    Node *node;
    char pad88[3];
    u8 b8B;
    char pad8C[4];
    s32 angX, angY, angZ, pad9C;
    Vec vel;
    char padB0[0x12];
    s16 hC2;
    char padC4[0x1C];
    Sub sub;
};

extern "C" {

extern Unk09C18FD0 *D_09C18FD0;
extern Unk089CC438 *D_089CC438;
extern Unk09D1A060 *D_09D1A060;
extern s32 D_09D34D60_em54[];
extern char D_09D34E80_em54[];
extern s8 D_09D34E88_em54[];
extern Vec D_09D35000_em54[];
extern Vec D_09D35090_em54;
extern s16 D_09D350A0_em54[];
extern f32 D_09D350B0_em54[];
extern Node *func_09B66C68(Unk09C18FD0 *);
extern f32 func_09C3DA00(Unk09D1A060 *, Vec *);
extern f32 func_088526B4(Unk089CC438 *);
extern void func_09B674C0(Obj *, UnkObj_A *, s32, char *);
extern void func_09B671B8(Obj *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_rot_x(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S001, S121, S101
        vmul.s S130, S120, S102
        vsub.s S001, S001, S130
        vmul.s S002, S120, S101
        vmul.s S130, S121, S102
        vadd.s S002, S002, S130
        sv.q C000, 0(v)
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

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

static inline u16 to_ang(f32 a) {
    return (u16)(s32)(0.5f + 65536.0f * a / 360.0f);
}

void func_09D1A640_em54(Obj *p) {
    Vec off;
    char *o;
    Sub *sub;
    Part *e;
    s16 i;
    s16 acc;
    s16 n;
    u16 h1A;
    Node *nd;

    o = p->owner;
    sub = &p->sub;
    acc = 0;
    switch (p->kind) {
    case 0:
    case 1:
    case 2:
        sub->h16 = 0;
        e = sub->part;
        acc += sub->idx;
        nd = func_09B66C68(D_09C18FD0);
        p->node = nd;
        if (nd != 0) {
            nd->id = -1;
            set_owner(p->node, p, &Obj::v2);
        }
        break;
    case 3:
        p->node = 0;
        acc += p->b8B;
        break;
    }
    switch (p->kind) {
    case 0:
        p->pos.y = func_09C3DA00(D_09D1A060, &p->pos);
        p->pos.y += D_09D35000_em54[0].y * D_09D350B0_em54[sub->idx];
        p->vel.z = 100.0f;
        vec_rot_y(&p->vel, ANG(p->angY));
        break;
    case 1:
        p->vel.z = 80.0f;
        vec_rot_x(&p->vel, ANG(p->angX));
        vec_rot_y(&p->vel, ANG(p->angY));
        break;
    case 2:
        sub->height = p->pos.y - func_09C3DA00(D_09D1A060, &p->pos);
        sub->ang = p->angX;
        p->angX = to_ang(360.0f * (f32)(u32)sub->ang / 65536.0f);
        p->vel.z = 100.0f;
        vec_rot_x(&p->vel, ANG(p->angX));
        vec_rot_y(&p->vel, ANG(p->angY));
        break;
    case 3:
        vec_copy(&D_09D35090_em54, &off);
        vec_rot_y(&off, ANG(p->angY));
        p->pos.x += off.x;
        p->pos.y += off.y;
        p->pos.z += off.z;
        h1A = p->h1A;
        break;
    }
    vec_copy(&p->pos, &p->old);
    p->hC2 = 0;
    n = D_09D350A0_em54[p->kind];
    for (i = 0; i < n; i++, e++) {
        nd = func_09B66C68(D_09C18FD0);
        e->node = nd;
        if (nd != 0) {
            nd->id = i;
            set_owner(e->node, p, &Obj::v2);
        }
        e->h38 = 0;
        e->h3A = 0;
        e->h3C = 0;
        e->vel.x = 0.0f;
        e->vel.y = 0.0f;
        switch (p->kind) {
        case 0:
            e->b43 = 1;
            break;
        case 2:
        default:
            e->b43 = 0;
            break;
        }
        if (i < 3) {
            e->b42 = 1;
            e->h3E = -i * 5 - 15;
            e->vel.z = 100.0f + (-500.0f + D_09D35000_em54[i + 1].z) / 10.0f;
            vec_rot_y(&e->vel, ANG(p->angY));
        } else if (i < 5) {
            e->b42 = 0;
            e->h3E = -(i - 3) * 4 - 5;
            e->vel.z = 0.0f;
        } else {
            e->b42 = 2;
            e->h3E = -(i - 5) * 3;
            e->vel.z = 100.0f + (-300.0f + -200.0f * func_088526B4(D_089CC438)) / 6.0f;
            vec_rot_y(&e->vel, ANG(p->angY));
        }
    }
    func_09B674C0(p, (UnkObj_A *)o, D_09D34E88_em54[p->kind] + acc, D_09D34E80_em54);
    p->w34 = D_09D34D60_em54[p->b26];
    p->w38 = 0;
    switch (p->kind) {
    case 3:
        p->h1A = h1A;
        break;
    }
    func_09B671B8(p);
    set_pm(p, &Obj::v7);
    p->v7();
}

}
