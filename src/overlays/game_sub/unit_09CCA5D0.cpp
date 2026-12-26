/* unit_09CCA5D0: 0x09CCA5D0-0x09CCAD18, module game_sub (ULES01213)
 *
 * The class Unk089BE590, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CCACD8_game_sub) after its
 * functions.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef signed char s8;
typedef void (Unk089BACBC::*PMF)();

typedef struct Ent {
    char pad0[0x80];
    char x80[0x180];    /* 0x80 */
    Vec pos;            /* 0x200 */
    char pad210[0x1F4 - 0x210 + 0x20];
} Ent;

extern "C" {

extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_08862354(Mtx *, char *);
extern void *func_08897BD8(Vec *, Vec *, Vec *);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A62D8C *D_08A62D8C;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_08865BAC(UnkObj_A *);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);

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

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_ident_trans(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->r[3].x = x;
    m->r[3].y = y;
    m->r[3].z = z;
}

static inline void vec_rot_y(Vec *v, f32 ang) {
    f32 *pa = &ang;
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

static inline void rot_x(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vidt.q C000
        vrot.q C010, S100, [0,C,S,0]
        vrot.q C020, S100, [0,-S,C,0]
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

static inline void rot_y(Mtx *m, f32 ang) {
    f32 *pa = &ang;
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

static inline void dist3(Vec *b, Vec *a, f32 *out) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(out)
    }
}

static inline f32 vec_dist(Vec *b, Vec *a) {
    f32 r;
    dist3(b, a, &r);
    return r;
}

/* func_09CCA5D0_game_sub */
void Unk089BE590::vfunc_0C() {
    Vec pos;
    Mtx m;
    Vec off;
    s32 i;

    for (i = 0; i < 2; i++) {
        vec_copy(&this->unk34->unk10, &pos);
        if (i == 0) {
            mtx_ident_trans(&m, pos.x, pos.y, pos.z);
        } else {
            vec_set(&off, 0.0f, 100.0f, 75.0f, 0.0f);
            vec_rot_y(&off, 6.2831855f * (360.0f * (f32)(u32)this->unk3C / 65536.0f / 360.0f));
            func_08897BD8(&pos, &pos, &off);
            mtx_ident_trans(&m, pos.x, pos.y, pos.z);
            rot_x(&m, 6.2831855f * (360.0f * (f32)-this->unk3A / 65536.0f / 360.0f));
        }
        rot_y(&m, 6.2831855f * (360.0f * (f32)(u32)this->unk3C / 65536.0f / 360.0f));
        func_08862354(&m, (char *)this->unk2C->unk10);
        func_0886171C(this->unk2C, 0, this->unk30, this->unk34->unk4[i * 2]);
    }
}

/* func_09CCA8D0_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF90A8, with no
 * relocation. Offset 0x18 is the fifth virtual function (8-byte vtable
 * header). When equal, calls func_0884CBD8(D_089CBFFC, 5, obj,
 * *(obj + 0x34) + 0x10, 1). C is a placeholder class (vptr at +0); v0..v4
 * are placeholder names and are never referenced as symbols.
 */
void Unk089BE590::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)(char *)this, *(char **)((char *)this + 0x34) + 0x10, 1);
    }
}

/* func_09CCA958_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Clears the bytes at +0x38/+0x39 and the halfword at +0x3C, then stores a
 * constant pointer to a VIRTUAL member at +0x1C when __ptmf_test accepts
 * it. The compiler emits {0, 0x18, 0} (this delta, vtable slot offset,
 * vptr offset) in the unit's .data, 12 bytes at 0x09CF90B8, with no
 * relocation. Offset 0x18 is the fifth virtual function (8-byte vtable
 * header). C is a placeholder class (vptr at +0); v0..v4 are placeholder
 * names and are never referenced as symbols.
 */
void Unk089BE590::vfunc_14() {
    PMF pm;
    *(s8 *)((char *)this + 0x38) = 0;
    *(s8 *)((char *)this + 0x39) = 0;
    *(s16 *)((char *)this + 0x3C) = 0;
    pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        this->unk1C = pm;
    }
}

/* func_09CCA9D0_game_sub (game_sub.ovl, ULES01213)
 *
 * Scans the four entries returned by func_088DCEBC and, for an active one
 * close enough to the child position, plays effects on changes of two
 * watched values. Names are hypotheses read from the code.
 * Matching notes: loop as `i = 0; do { } while (++i < 4);`; the distance
 * goes through dist3(b, a, out) wrapped by vec_dist (sets the address
 * registers); locals declared found, e, i (saved registers).
 */
void Unk089BE590::vfunc_18() {
    Vec v;
    u32 flags;
    u8 found;
    Unk088CE05C *e;
    s32 i;

    if (this->unk38 > 0) {
        this->unk38--;
    }
    if (this->unk39 > 0) {
        this->unk39--;
    }
    found = 0;
    i = 0;
    do {
        e = func_088DCEBC(D_09A4F0C4, i);
        if (e == 0) {
            continue;
        }
        if ((u8)func_08865BAC((UnkObj_A *)e) != 1) {
            continue;
        }
        flags = D_089CC438->unk6AF14;
        if (((s32)((flags & 0x200) != 0) == 1 && e->unk324[0] == 0x19E) ||
            ((s32)((flags & 1) != 0) == 1 && e->unk324[0] == 0x586)) {
            if (!func_08864408(&e->unk80, 0, 66.0f)) {
                continue;
            }
            v.y = e->unk200.y;
            v.x = this->unk34->unk10.x;
            v.z = this->unk34->unk10.z;
            if (vec_dist(&v, &e->unk200) <= 200.0f) {
                if (this->unk38 == 0 && this->unk3C != e->unk1F4) {
                    if (this->unk28 & 1) {
                        func_08883988(D_08A62D8C, 6, this->unk34->unk8, 0, 0x80, this->unk18, 0, 0, 0);
                    } else {
                        func_08883B54(D_08A62D8C, 6, this->unk34->unk8, 0, 0x80, this->unk18, &this->unk34->unk10, 1, 0, 0, 0);
                    }
                    this->unk38 = 10;
                }
                if (this->unk39 == 0 && this->unk3A != *(s16 *)((char *)e + 0x680)) {
                    if (this->unk28 & 1) {
                        func_08883988(D_08A62D8C, 6, this->unk34->unk9, 0, 0x80, this->unk18, 0, 0, 0);
                    } else {
                        func_08883B54(D_08A62D8C, 6, this->unk34->unk9, 0, 0x80, this->unk18, &this->unk34->unk10, 1, 0, 0, 0);
                    }
                    this->unk39 = 10;
                }
                this->unk3A = *(s16 *)((char *)e + 0x680);
                this->unk3C = e->unk1F4;
                found = 1;
            }
        }
    } while (++i < 4);
    if (found == 0) {
        this->unk3A = 0;
        this->unk3C = this->unk34->unkA;
    }
}
