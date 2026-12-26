/* unit_09C88C98: 0x09C88C98-0x09C890EC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C88C98_game_sub.
 */
#include "unk_lists.h"

/* func_09C88C98_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). n = D_09CEEE10_game_sub[kind]; builds a start
 * offset (0, 0, f3C) rotated about X by the angle b29 << 8 and about Y by
 * b2A << 8, then sets up n 0x40-byte entries from +0xD0 (object from
 * func_09C336F0_game_sub linked by func_09C56DF8_game_sub, position, angles,
 * offset (0, 3, 10) rotated about Y by the heading +-0x4000). Calls
 * func_09C890F0_game_sub and stores three pointers to member ({0, -1, f})
 * at +0x4C, +0xB0, +0xBC when __ptmf_test passes.
 * Structure and member names are hypotheses read from the code.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern s16 D_09CEEE10_game_sub[];

extern Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk089BDE40 *v);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void rot_x(Vec *v, f32 a) {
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

static inline void rot_y(Vec *v, f32 a) {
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

static inline void set_pm1(Unk089BDE40 *o) {
    PMF pm = (PMF)&Unk089BDE40::func_09C890F0_game_sub;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm2(Unk089BDE40 *o) {
    void (Unk089BDE40::*pm)(Unk09D19760_19BC0 *) = &Unk089BDE40::func_09C893B0_game_sub;
    if (pm) {
        o->unkB0 = pm;
    }
}

static inline void set_pm3(Unk089BDE40 *o) {
    void (Unk089BDE40::*pm)() = &Unk089BDE40::func_09C89670_game_sub;
    if (pm) {
        o->unkBC = pm;
    }
}

void Unk089BDE40::func_09C88C98_game_sub() {
    Vec d;
    Vec v;
    s16 n;
    s16 i;
    Unk089BDE40_D0_2 *e;
    u16 ax;
    u16 ay;

    e = this->unkD0_2;
    n = D_09CEEE10_game_sub[this->unk24];
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = this->unk3C;
    ax = this->unk29 << 8;
    ay = this->unk2A << 8;
    rot_x(&v, 6.2831855f * (360.0f * (f32)ax / 65536.0f / 360.0f));
    rot_y(&v, 6.2831855f * (360.0f * (f32)ay / 65536.0f / 360.0f));
    this->unk38 = 0;
    for (i = 0; i < n; i++) {
        e->unk4 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0x12, 0);
        if (e->unk4 != 0) {
            func_09C56DF8_game_sub(e->unk4, this);
            e->unk4->unk20 = i;
        }
        e->unk0 = 1;
        e->unk10.x = v.x;
        e->unk10.y = v.y;
        e->unk10.z = v.z;
        e->unk30 = ax;
        e->unk32 = ay;
        if (i == 0) {
            e->unk34 = 0;
        } else {
            e->unk34 = 0x8000;
        }
        vec_copy(&this->unk10, &e->unk20);
        d.x = 0.0f;
        d.y = 3.0f;
        d.z = 10.0f;
        rot_y(&d, 6.2831855f * (360.0f * (f32)(e->unk32 + (i ? -0x4000 : 0x4000)) / 65536.0f / 360.0f));
        e->unk10.x += d.x;
        e->unk10.y += d.y;
        e->unk10.z += d.z;
        e++;
    }
    this->func_09C890F0_game_sub();
    set_pm1(this);
    set_pm2(this);
    set_pm3(this);
}

}
