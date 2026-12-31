/* unit_09D4D060: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4D060_em75.
 * Start of the object set up by func_09D4CA68_em75: random angles and speed
 * (kind 1) or values read from a table (kind 3), then the pointers to members.
 * Names are hypotheses read from the code.
 */
#include "unk_monsters.h"
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_lists.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef void (Unk09C18FD0_502C::*PMF)();
typedef void (Unk09C18FD0_502C::*PMFNode)(Unk09C18FD0_50A0 *);

struct Ent {
    f32 f0, f4, f8, fC;
    f32 f10, f14, f18, f1C;
    Vec v20;
};

struct Ent3 {
    Vec v0;
    Vec v10;
};

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09C121B0 *D_09C121B0_game_task;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern UnkRec28_B *D_09D616F8_em75[];
extern char D_09D61780_em75[];
extern Ent D_09D61790_em75[];
extern Ent3 D_09D61820_em75[];
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk09C18FD0_50A0 *func_09B66C68(Unk09C18FD0 *);

static inline Unk09AC46B0 *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return base->unk1220[i];
}

static inline void vec_zero(Vec *v) {
    asm {
        vzero.q C000
        sv.q C000, 0(v)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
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

static inline void vec_scale(Vec *v, f32 k) {
    f32 *pk = &k;
    asm {
        lv.q C000, 0(v)
        lv.s S010, 0(pk)
        vscl.q C000, C000, S010
        sv.q C000, 0(v)
    }
}

static inline void set_draw(Unk09C18FD0_50A0 *p, Unk09C18FD0_502C *o, PMFNode pm) {
    if (o != 0 && pm) {
        p->unk30 = o;
        p->unk34 = pm;
    }
}

static inline void set_step(Unk09C18FD0_502C *o, PMF pm) {
    if (pm) {
        o->unk78 = pm;
    }
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define RND() func_088900C4(D_08A631A0, 1)

void Unk089BF43C::vfunc_20() {
    Unk09AC46B0 *owner;
    Ent *e;
    Ent3 *e3;

    owner = get_entry(D_09C121B0_game_task, this->unk15);
    if (owner == 0) {
        set_step(this, &Unk09C18FD0_502C::vfunc_28);
        return;
    }
    this->func_09B67638_game_task(0x200);
    this->func_09B674C0_game_task(owner, this->unkD, D_09D61780_em75);
    this->unk34 = D_09D616F8_em75[this->unk26];
    this->unk38 = 0;
    this->unk18 = owner->unk29A;
    this->unkC2 = 0;
    this->unkE2 = 0;
    this->unkEC = 1.0f;
    this->unk153 = 0;
    vec_zero(&this->unk100);
    switch (this->unkD) {
    case 1:
        e = &D_09D61790_em75[this->unkE0];
        vec_set(&this->unk130, ANG((u16)RND() % 0x38E), 0.0f, ANG((u16)RND() % 0x71C), 0.0f);
        vec_set(&this->unk120, ANG(RND()), ANG(RND()), ANG(RND()), 0.0f);
        vec_set(&this->unk110, 0.0f, e->f4 + 0.1f * (f32)((u16)RND() % ((s32)e->f14 * 10)),
                e->f8 + (f32)((u16)RND() % (s32)e->f18), 0.0f);
        vec_scale(&this->unk110, this->unkE8);
        this->unk84 = func_09B66C68(D_09C18FD0_game_task);
        if (this->unk84 != 0) {
            set_draw(this->unk84, this, &Unk09C18FD0_502C::vfunc_10);
        } else {
            set_step(this, &Unk09C18FD0_502C::vfunc_28);
            return;
        }
        break;
    case 3:
        e3 = &D_09D61820_em75[this->unkE0];
        vec_set(&this->unk120, ANG(this->unk90[0]) + e3->v0.x, ANG(this->unk90[1]), 0.0f, 0.0f);
        vec_copy(&e3->v10, &this->unk110);
        vec_scale(&this->unk110, this->unkE8);
        this->unk152 = 0;
        this->unk84 = func_09B66C68(D_09C18FD0_game_task);
        if (this->unk84 != 0) {
            set_draw(this->unk84, this, &Unk09C18FD0_502C::vfunc_10);
        } else {
            set_step(this, &Unk09C18FD0_502C::vfunc_28);
            return;
        }
        this->unk151 = 0;
        this->unk150 = 0;
        break;
    }
    this->func_09B671B8_game_task();
    this->vfunc_24();
    set_step(this, &Unk09C18FD0_502C::vfunc_24);
}

}
