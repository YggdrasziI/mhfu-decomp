#include "unk_monsters.h"
#include "unk_main.h"
#include "unk_lists.h"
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

typedef void (Unk09C18FD0_502C::*PMF)();
typedef void (Unk09C18FD0_502C::*PMFNode)(Unk09C18FD0_50A0 *);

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
extern Unk09C18FD0_50A0 *func_09B66C68(Unk09C18FD0 *);
extern f32 func_088526B4(Unk089CC438 *);
extern f32 func_088526F8(Unk089CC438 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern void func_09B67638(Unk09C18FD0_502C *, s32);
extern void func_09B674C0(Unk09C18FD0_502C *, UnkObj_A *, s32, char *);
extern void func_09B671B8(Unk09C18FD0_502C *);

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

static inline void set_owner(Unk09C18FD0_50A0 *n, Unk09C18FD0_502C *o, PMFNode pm) {
    if (o != 0 && pm) {
        n->unk30 = o;
        n->unk34 = pm;
    }
}

static inline void set_pm(Unk09C18FD0_502C *o, PMF pm) {
    if (pm) {
        o->unk78 = pm;
    }
}

void Unk089BF4C4::func_09D50308_em75() {
    Vec off;
    UnkObj_A *e;
    Unk089BF4C4_F0_2 *sub;
    Unk09C18FD0_50A0 *nd;
    s32 a;
    s32 b;

    e = (UnkObj_A *)get_entry(D_09C121B0, this->unk15);
    if (e == 0) {
        set_pm(this, &Unk09C18FD0_502C::vfunc_28);
        return;
    }
    func_09B67638(this, 0x200);
    func_09B674C0(this, e, this->unkD, D_09D62378_em75);
    this->unk34 = D_09D62308_em75[this->unk26];
    this->unk38 = 0;
    this->unk18 = e->unk29A;
    if (this->unk1C != 0) {
        a = abs_vfpu(e->unk334 % 100);
        b = abs_vfpu((f32)(u32)e->unk32C);
        this->unk1C += (u8)(a - b - 1);
        if (*(s8 *)&this->unk1C < 0) {
            this->unk1C = 0;
        }
    }
    if (this->unkC2 != 0) {
        this->unk14 = 0;
    }
    func_09B671B8(this);
    this->unkC2 = 0;
    switch (this->unkD) {
    case 1:
        if ((s32)(this->unk18 == cur_id(D_089CC438)) == 1) {
            this->unkF0.unk2 = 0;
            this->unkF0.unk4 = 0;
            this->unkF0.unk0 = e->unk324;
            this->unkF0.unk5 = this->unk8B;
        }
        break;
    case 2:
        sub = &this->unkF0_2;
        vec_copy(&sub->unk50, &D_09D624E0_em75[this->unk8B]);
        sub->unk1 = 0xFF;
        sub->unk8 = 2.6f;
        sub->unkC = 1.05f + 0.6f * func_088526B4(D_089CC438);
        vec_set(&sub->unk40, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        sub->unk30.x = 0.0f;
        sub->unk30.y = 0.08726647f * func_088526F8(D_089CC438);
        sub->unk30.z = 0.08726647f * func_088526F8(D_089CC438);
        sub->unk10 = ANG(e->unk1F4) + D_09D62510_em75[sub->unk0] + 0.17453294f * func_088526F8(D_089CC438);
        break;
    case 3:
        sub = &this->unkF0_2;
        vec_copy(&sub->unk50, &D_09D62550_em75[this->unk8B]);
        sub->unk1 = 0xFF;
        sub->unk8 = 2.6f;
        sub->unkC = 1.05f + 0.6f * func_088526B4(D_089CC438);
        vec_set(&sub->unk40, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        sub->unk30.x = 0.0f;
        sub->unk30.y = 0.08726647f * func_088526F8(D_089CC438);
        sub->unk30.z = 0.08726647f * func_088526F8(D_089CC438);
        sub->unk10 = ANG(e->unk1F4) + ANG((u32)this->unkE2);
        func_08865F24(e, &sub->unk20, 2);
        vec_set(&off, 0.0f, 0.0f, 800.0f * e->unk220.z, 0.0f);
        vec_rot_y(&off, ANG(e->unk1F4));
        vec_add(&off, &sub->unk20);
        break;
    }
    nd = func_09B66C68(D_09C18FD0);
    this->unk84 = nd;
    if (nd != 0) {
        nd->unk10 = 0;
        set_owner(this->unk84, this, &Unk09C18FD0_502C::vfunc_10);
    } else {
        set_pm(this, &Unk09C18FD0_502C::vfunc_28);
        return;
    }
    switch (this->unkD) {
    case 2:
    case 3:
        sub = &this->unkF0_2;
        nd = func_09B66C68(D_09C18FD0);
        sub->unk14 = nd;
        if (nd != 0) {
            nd->unk10 = 1;
            set_owner(sub->unk14, this, &Unk09C18FD0_502C::vfunc_10);
        }
        break;
    }
    this->vfunc_24();
    set_pm(this, &Unk09C18FD0_502C::vfunc_24);
}

}
