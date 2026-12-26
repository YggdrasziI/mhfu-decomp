/* unit_09CC8490: 0x09CC8490-0x09CC9138, module game_sub (ULES01213)
 *
 * The class Unk089BE510, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CC90F8_game_sub) after its
 * functions.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_main.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_08862354(float *, char *);
extern const f32 D_09CF8FD0_game_sub;
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

}

static inline void mtx_identity(f32 *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_y(f32 *m, f32 ang) {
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

static inline void rot_z(f32 *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,S,0,0]
        vrot.q C010, S100, [-S,C,0,0]
        vidt.q C020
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

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_pm(Unk089BE510 *o, PMF pm) {
    if (pm) {
        o->unk1C = pm;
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

static inline void rot_yp(Vec *v, f32 a) {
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

static inline f32 vabs(f32 x) {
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

/* func_09CC8490_game_sub */
void Unk089BE510::vfunc_0C() {
    float m[16] __attribute__((aligned(16)));
    f32 s;
    f32 x, y, z;
    f32 a;

    s = D_09CF8FD0_game_sub;
    mtx_identity(m);
    m[0] = s;
    m[5] = s;
    m[10] = s;
    a = 6.2831855f * (360.0f * (f32)*(u16 *)((char *)this + 0x56) / 65536.0f / 360.0f);
    rot_z(m, a);
    a = 6.2831855f * (360.0f * (f32)*(u16 *)((char *)this + 0x54) / 65536.0f / 360.0f);
    rot_y(m, a);
    z = *(f32 *)((char *)this + 0x48);
    y = *(f32 *)((char *)this + 0x44);
    x = *(f32 *)((char *)this + 0x40);
    m[12] = x;
    m[13] = y;
    m[14] = z;
    func_08862354(m, (char *)this->unk2C->unk10);
    func_0886171C(this->unk2C, 0, this->unk30, *(u8 *)(*(char **)((char *)this + 0x34) + 0x40));

    s = D_09CF8FD0_game_sub;
    mtx_identity(m);
    m[0] = s;
    m[5] = s;
    m[10] = s;
    a = -(6.2831855f * (360.0f * (f32)*(u16 *)((char *)this + 0x56) / 65536.0f / 360.0f));
    rot_z(m, a);
    a = 6.2831855f * (360.0f * (f32)*(u16 *)((char *)this + 0x54) / 65536.0f / 360.0f);
    rot_y(m, a);
    z = *(f32 *)((char *)this + 0x48);
    y = *(f32 *)((char *)this + 0x44);
    x = *(f32 *)((char *)this + 0x40);
    m[12] = x;
    m[13] = y;
    m[14] = z;
    func_08862354(m, (char *)this->unk2C->unk10);
    func_0886171C(this->unk2C, 0, this->unk30, (u8)(*(s16 *)(*(char **)((char *)this + 0x34) + 0x40) + 1));
}

/* func_09CC8810_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF8FD8, with no
 * relocation. Offset 0x18 is the fifth virtual function (8-byte vtable
 * header). When equal, calls func_0884CBD8(D_089CBFFC, 5, obj,
 * obj + 0x40, 0). C is a placeholder class (vptr at +0); v0..v4
 * are placeholder names and are never referenced as symbols.
 */
void Unk089BE510::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)(char *)this, (char *)this + 0x40, 0);
    }
}

/* func_09CC8898_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Copies the vector at range+0x20 to +0x40, adds a
 * random offset in [-n/2, n/2) to x, y, z for each non-zero extent n of the
 * range (+0x30, +0x34, +0x38; func_088900C4 on D_08A631A0), clears +0x38,
 * +0x3C, +0x5A, +0x5B, sets +0x56 = rand % 0x6000 - 0x3000, calls virtual
 * slot 4, then stores the pointer to member &C::v4 ({0, 0x18, 0}) at +0x1C
 * if __ptmf_test passes. Owns D_09CF8FE8_game_sub (12 bytes with
 * D_09CF8FF0_game_sub, the PMF constant).
 * Structure and member names are hypotheses read from the code.
 */
void Unk089BE510::vfunc_14() {
    s32 n;

    vec_copy(&this->unk40, &this->unk34->unk20);
    n = this->unk34->unk30;
    if (n != 0) {
        this->unk40.x += (f32)((s32)func_088900C4(D_08A631A0, 1) % n - (n >> 1));
    }
    n = this->unk34->unk34;
    if (n != 0) {
        this->unk40.y += (f32)((s32)func_088900C4(D_08A631A0, 1) % n - (n >> 1));
    }
    n = this->unk34->unk38;
    if (n != 0) {
        this->unk40.z += (f32)((s32)func_088900C4(D_08A631A0, 1) % n - (n >> 1));
    }
    this->unk38 = 0;
    this->unk3C = 0;
    this->unk5A = 0;
    this->unk5B = 0;
    this->unk56 = 0;
    this->unk56 = func_088900C4(D_08A631A0, 1) % 0x6000 - 0x3000;
    this->vfunc_18();
    set_pm(this, &Unk089BACBC::vfunc_18);
}

/* func_09CC8A48_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Owns a constant pointer to a VIRTUAL member ({0, 0x14, 0}, 12 bytes of the
 * unit's .data at 0x09CF8FF8), stored at +0x1C when the position at +0x40
 * leaves the box of the record at +0x34. Then drifts randomly: speeds at
 * +0x38 / +0x3C, a vertical state machine (+0x5A) and a turn state machine
 * (+0x5B), rotates the speed vector about Y by the angle at +0x54 and adds
 * it to the position. C is a placeholder class; meanings are hypotheses.
 * Matching notes: each int-to-float quotient is a local converted first and
 * divided in a second statement (`r = (f32)n; r /= K;`), which sets the float
 * registers of the conversion and of the divisor. The PMF constant is split by
 * splat into D_09CF8FF8_game_sub (8 bytes) and D_09CF9000_game_sub (4 bytes).
 */
void Unk089BE510::vfunc_18() {
    Vec v;
    s16 t;
    s16 step;

    if (this->unk40.x < this->unk34->unk0.x || this->unk34->unk10.x < this->unk40.x ||
        this->unk40.y < this->unk34->unk0.y || this->unk34->unk10.y < this->unk40.y ||
        this->unk40.z < this->unk34->unk0.z || this->unk34->unk10.z < this->unk40.z) {
        PMF pm = &Unk089BACBC::vfunc_14;
        if (pm) {
            this->unk1C = pm;
        }
    }
    vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);

    switch ((u16)(func_088900C4(D_08A631A0, 1) % 5)) {
    case 0:
        break;
    case 1:
        if (this->unk3C < 4.0f) {
            this->unk3C += 0.15f;
        }
        break;
    case 2:
        this->unk3C -= 0.15f;
        if (this->unk3C < 0.0f) {
            this->unk3C = 0.0f;
        }
        break;
    case 3:
        if (this->unk3C < 4.0f) {
            this->unk3C += 0.2f;
        }
        break;
    case 4:
        this->unk3C *= 0.5f;
        break;
    }

    switch ((u16)(func_088900C4(D_08A631A0, 1) % 3)) {
    case 0:
        break;
    case 1:
        if (this->unk38 < 0.8f) {
            this->unk38 += 0.05f;
        }
        break;
    case 2:
        if (this->unk38 > -0.8f) {
            this->unk38 -= 0.05f;
        }
        break;
    }
    v.x = this->unk38;
    v.y = 0.0f;
    v.z = this->unk3C;

    switch (this->unk5A) {
    case 0:
        this->unk5A++;
        t = func_088900C4(D_08A631A0, 1) % 0x1800;
        this->unk50 = func_088900C4(D_08A631A0, 1) % 3 + 2;
        if (this->unk40.y < 200.0f) {
            this->unk50--;
        } else if (this->unk40.y > 300.0f) {
            this->unk50++;
        }
        if ((s16)this->unk56 >= 0) {
            this->unk58 = -0x2000 - t;
        } else {
            this->unk58 = t + 0x2000;
        }
        break;
    case 1:
        step = (s16)(this->unk58 - (s16)this->unk56) / this->unk50;
        if (step < 0) {
            f32 r = (f32)(step - 0x300);
            r /= 1600.0f;
            this->unk40.y -= 0.6f * (2.5f * r);
        }
        this->unk56 += (u16)step;
        this->unk50--;
        if (this->unk50 <= 0) {
            this->unk5A++;
        }
        break;
    case 2:
        this->unk5A = 0;
        break;
    }

    switch (this->unk5B) {
    case 0:
        this->unk52 = func_088900C4(D_08A631A0, 1) % 20 + 10;
        this->unk5B = func_088900C4(D_08A631A0, 1) % 3 + 1;
    case 1:
        if (--this->unk52 <= 0) {
            this->unk5B = 0;
        }
        break;
    case 2:
        if (--this->unk52 <= 0) {
            this->unk5B = 1;
        }
        this->unk54 -= 0x180;
        break;
    case 3:
        if (--this->unk52 <= 0) {
            this->unk5B = 1;
        }
        this->unk54 += 0x180;
        break;
    }

    {
        f32 r = (f32)((s16)vabs((f32)(s16)this->unk56) + 0x1000);
        r /= 15000.0f;
        this->unk40.y += -2.9f * r;
    }
    rot_yp(&v, 6.2831855f * (360.0f * (f32)this->unk54 / 65536.0f / 360.0f));
    this->unk40.x += v.x;
    this->unk40.y += v.y;
    this->unk40.z += v.z;
}
