#include "unk_ground.h"
#include "unk_objects.h"
#include "unk_lists.h"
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

typedef void (Unk09C18FD0_502C::*PMF)();

typedef struct Node {
    char pad0[0x10];
    s32 id;
    char pad14[0x1C];
    Unk09C18FD0_502C *owner;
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
extern void func_09B674C0(Unk09C18FD0_502C *, UnkObj_A *, s32, char *);
extern void func_09B671B8(Unk09C18FD0_502C *);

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

static inline void set_owner(Node *n, Unk09C18FD0_502C *o, PMF pm) {
    if (o != 0 && pm) {
        n->owner = o;
        n->pm = pm;
    }
}

static inline void set_pm(Unk09C18FD0_502C *o, PMF pm) {
    if (pm) {
        o->unk78 = pm;
    }
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

static inline u16 to_ang(f32 a) {
    return (u16)(s32)(0.5f + 65536.0f * a / 360.0f);
}

void Unk089BEB90::func_09D1A640_em54() {
    Vec off;
    char *o;
    Sub *sub;
    Part *e;
    s16 i;
    s16 acc;
    s16 n;
    u16 h1A;
    Node *nd;

    o = ((char *)this->unk10);
    sub = (Sub *)((char *)this + 0xE0);
    acc = 0;
    switch (this->unkD) {
    case 0:
    case 1:
    case 2:
        sub->h16 = 0;
        e = sub->part;
        acc += sub->idx;
        nd = func_09B66C68(D_09C18FD0);
        *(Node **)&this->unk84 = nd;
        if (nd != 0) {
            nd->id = -1;
            set_owner(((Node *)this->unk84), this, &Unk09C18FD0_502C::vfunc_10);
        }
        break;
    case 3:
        *(Node **)&this->unk84 = 0;
        acc += this->unk8B;
        break;
    }
    switch (this->unkD) {
    case 0:
        this->unk40[1] = func_09C3DA00(D_09D1A060, (Vec *)this->unk40);
        this->unk40[1] += D_09D35000_em54[0].y * D_09D350B0_em54[sub->idx];
        this->unkA0[2] = 100.0f;
        vec_rot_y((Vec *)this->unkA0, ANG(this->unk90[1]));
        break;
    case 1:
        this->unkA0[2] = 80.0f;
        vec_rot_x((Vec *)this->unkA0, ANG(this->unk90[0]));
        vec_rot_y((Vec *)this->unkA0, ANG(this->unk90[1]));
        break;
    case 2:
        sub->height = this->unk40[1] - func_09C3DA00(D_09D1A060, (Vec *)this->unk40);
        sub->ang = this->unk90[0];
        this->unk90[0] = to_ang(360.0f * (f32)(u32)sub->ang / 65536.0f);
        this->unkA0[2] = 100.0f;
        vec_rot_x((Vec *)this->unkA0, ANG(this->unk90[0]));
        vec_rot_y((Vec *)this->unkA0, ANG(this->unk90[1]));
        break;
    case 3:
        vec_copy(&D_09D35090_em54, &off);
        vec_rot_y(&off, ANG(this->unk90[1]));
        this->unk40[0] += off.x;
        this->unk40[1] += off.y;
        this->unk40[2] += off.z;
        h1A = this->unk1A;
        break;
    }
    vec_copy((Vec *)this->unk40, (Vec *)this->unk50);
    this->unkC2 = 0;
    n = D_09D350A0_em54[this->unkD];
    for (i = 0; i < n; i++, e++) {
        nd = func_09B66C68(D_09C18FD0);
        e->node = nd;
        if (nd != 0) {
            nd->id = i;
            set_owner(e->node, this, &Unk09C18FD0_502C::vfunc_10);
        }
        e->h38 = 0;
        e->h3A = 0;
        e->h3C = 0;
        e->vel.x = 0.0f;
        e->vel.y = 0.0f;
        switch (this->unkD) {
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
            vec_rot_y(&e->vel, ANG(this->unk90[1]));
        } else if (i < 5) {
            e->b42 = 0;
            e->h3E = -(i - 3) * 4 - 5;
            e->vel.z = 0.0f;
        } else {
            e->b42 = 2;
            e->h3E = -(i - 5) * 3;
            e->vel.z = 100.0f + (-300.0f + -200.0f * func_088526B4(D_089CC438)) / 6.0f;
            vec_rot_y(&e->vel, ANG(this->unk90[1]));
        }
    }
    func_09B674C0((Unk09C18FD0_502C *)this, (UnkObj_A *)o, D_09D34E88_em54[this->unkD] + acc, D_09D34E80_em54);
    this->unk34 = D_09D34D60_em54[this->unk26];
    this->unk38 = 0;
    switch (this->unkD) {
    case 3:
        this->unk1A = h1A;
        break;
    }
    func_09B671B8((Unk09C18FD0_502C *)this);
    set_pm(this, &Unk09C18FD0_502C::vfunc_24);
    this->vfunc_24();
}

}
