/* unit_09CBD1A8: 0x09CBD1A8-0x09CBDDF8, module game_sub (ULES01213)
 *
 * The class Unk089BE290, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CBDDB8_game_sub) after its
 * functions.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_draw.h"
#include "unk_camera.h"
#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_stage.h"
#include "unk_player.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern u32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBFFC *D_089CBFFC;
extern void func_0884C7C0(Unk089CBFFC *, u8);
extern void func_08862354(Mtx *, char *);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_088144B4(Unk089CBBE4 *arg0, Mtx *arg1, float, float, float, float);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern Unk09A4F060 *D_09A4F060;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, Vec *, s32);
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_09C366C0_game_sub(f32 *a, f32 *b, f32 r, f32 hi, f32 lo);
extern f32 func_08897BF4(f32);

}

static inline void mtx_copy(Mtx *dst, Mtx *src) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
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

static inline void vec_sub(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_len(Vec *a) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 dot_row2(Vec *a) {
    f32 r;
    f32 *pr;
    Vec *pa;
    Vec *pb;
    pr = &r;
    pa = a;
    pb = (Vec *)D_089CBBE4->unkC80 + 2;
    asm {
        lv.q C000, 0(pa)
        lv.q C010, 0(pb)
        vdot.t S100, C000, C010
        sv.s S100, 0(pr)
    }
    return r;
}

static inline f32 vfabs(f32 x) {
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

static inline void vec_scale(Vec *dst, Vec *a, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(a)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

/* func_09CBD1A8_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model with GE commands: writes a header of GE words, calls
 * func_0884C7C0, copies the matrix at D_089CBBE4 + 0xC80 and puts the
 * object position in its translation row, sets the model matrix
 * (func_08862354), a GE float24 value, colour and alpha, then loads a
 * projection built by func_088144B4, draws (func_0886171C), restores the
 * projection from D_089CBBE4 + 0xC00 and writes the closing GE words.
 * Field names are hypotheses read from the code.
 */
void Unk089BE290::vfunc_0C() {
    Mtx m;
    Mtx proj;
    f32 fb;
    f32 x, y, z;
    Unk089CBBE4 *cam;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000++;
    *D_089CC000 = 0xE7000001;
    D_089CC000++;
    *D_089CC000 = 0xDE000001;
    D_089CC000++;
    func_0884C7C0(D_089CBFFC, 1);
    mtx_copy(&m, (Mtx *)D_089CBBE4->unkC80);
    z = this->unk40.z;
    y = this->unk40.y;
    x = this->unk40.x;
    m.m[12] = x;
    m.m[13] = y;
    m.m[14] = z;
    func_08862354(&m, (char *)this->unk2C->unk10);
    fb = (1.0f / 1024.0f) * (f32)(this->unk38 & 0x3FF);
    *D_089CC000 = (*(u32 *)&fb >> 8) | 0x4A000000;
    D_089CC000++;
    func_088629DC(this->unk2C, *(u16 *)this->unk34, 0xFF, 0xFF, 0xFF);
    func_08862BB8(this->unk2C, *(u16 *)this->unk34, (255.0f * this->unk50));
    func_088144B4(D_089CBBE4, &proj, 0.87266469f, D_089CBBE4->unk8, D_089CBBE4->unk0, D_089CBBE4->unk4);
    *D_089CC000 = 0x3E000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[0] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[1] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[2] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[3] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[4] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[5] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[6] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[7] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[8] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[9] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[10] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[11] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[12] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[13] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[14] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[15] >> 8) | 0x3F000000;
    D_089CC000++;
    func_0886171C(this->unk2C, 0, this->unk30, *this->unk34);
    cam = D_089CBBE4;
    *D_089CC000 = 0x3E000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[0] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[1] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[2] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[3] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[4] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[5] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[6] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[7] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[8] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[9] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[10] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[11] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[12] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[13] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[14] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[15] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = 0x4A000000;
    D_089CC000++;
    *D_089CC000 = 0xE7000000;
    D_089CC000++;
    *D_089CC000 = 0xDE000005;
    D_089CC000++;
    *D_089CC000 = 0xDBFF8007;
    D_089CC000++;
    *D_089CC000 = 0x20000000;
    D_089CC000++;
}

/* func_09CBD948_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * When the halfword at +0x3A0 of D_09A4F060->unk0 is neither 1 nor 2, compares
 * the pointer to member at +0x1C with a constant pointer to a VIRTUAL
 * member: the compiler emits {0, 0x18, 0} in the unit's .data, 12 bytes at
 * 0x09CF8618, with no relocation (fifth virtual function). When equal,
 * calls func_0884CBD8(D_089CBFFC, 8, obj, obj + 0x40, 0). C is a
 * placeholder class; v0..v4 are placeholder names. Matching notes: the
 * 1-or-2 test is one bool expression (beq/beql with the 1 in the slot);
 * the bool result of the PMF compare is tested against true.
 */
void Unk089BE290::vfunc_10() {
    s16 h = D_09A4F060->unk0->unk3A0;
    bool f = h == 1 || h == 2;
    if ((u8)f != 1) {
        PMF pm = &Unk089BACBC::vfunc_18;
        bool eq = this->unk1C == pm;
        if (eq == true) {
            func_0884CBD8(D_089CBFFC, 8, (UnkObj_A *)(char *)this, &this->unk40, 0);
        }
    }
}

/* func_09CBDA08_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Clears +0x38, stores the bit pattern of 0.4f at +0x50, then stores
 * the pointer to member &C::v4 ({0, 0x18, 0}) at +0x1C if __ptmf_test passes.
 * Owns D_09CF8628_game_sub and D_09CF8630_game_sub (12 bytes, the PMF constant).
 * Structure and member names are hypotheses read from the code.
 */
void Unk089BE290::vfunc_14() {
    this->unk38 = 0;
    *(s32 *)&this->unk50 = 0x3ECCCCCD; /* 0.4f */
    PMF pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        this->unk1C = pm;
    }
}

/* func_09CBDA88_game_sub (game_sub.ovl, ULES01213), 0x09CBDA88-0x09CBDDB8.
 *
 * VFPU code in asm blocks. Steps the halfword counter at 0x38 modulo 1024,
 * then moves the float at 0x50 by 0.015 per call: down to 0.125 when
 * func_09C366C0_game_sub reports the object within 4000 units, otherwise
 * towards a limit derived from the angle between the vector from row 3 of
 * the matrix at D_089CBBE4 + 0xC80 to a position and that matrix's row 2.
 * Finally stores row 3 - 40 * row 2 at 0x40.
 *
 * Matching notes: the row-2 dot product computes its own row pointer after
 * the result address (argument pointers are set up before the helper body);
 * the angle is a u16 extended with (s16) at the join; the float -> unsigned
 * conversion goes through a u16 local (doubled 0x4F000000 compare).
 */
void Unk089BE290::vfunc_18() {
    Vec v;
    Vec d;
    f32 len;
    u16 ang;
    f32 lim;
    u16 u;
    Unk088CE05C *e;

    this->unk38 = (this->unk38 + 1) % 1024;
    e = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    if (func_09C366C0_game_sub((f32 *)&e->unk200.x, (f32 *)(this->unk34 + 0x10), 4000.0f, -1.0f, -1.0f)) {
        this->unk50 = this->unk50 - 0.015f;
        if (this->unk50 < 0.125f) {
            this->unk50 = 0.125f;
        }
    } else {
        Unk09A4F060_0 *p = (Unk09A4F060_0 *)D_09A4F060->unk0;
        vec_set(&v, p->unk3A4[0], p->unk3A4[1], p->unk3A4[2], 0.0f);
        { Vec *base = (Vec *)D_089CBBE4->unkC80; vec_sub(&d, &v, base + 3); }
        len = vec_len(&d);
        if (len < 0.001f) {
            ang = 0;
        } else {
            ang = (u16)(s32)(0.5f + 65536.0f * func_08897BF4(-dot_row2(&d) / len) / 6.2831855f);
        }
        u = vfabs((f32)(s16)ang);
        lim = 0.75f - 0.5f * ((f32)u / 32768.0f);
        if (lim < this->unk50) {
            this->unk50 = this->unk50 - 0.015f;
            if (lim > this->unk50) {
                this->unk50 = lim;
            }
        } else {
            this->unk50 = this->unk50 + 0.015f;
            if (lim < this->unk50) {
                this->unk50 = lim;
            }
        }
    }
    { f32 s = -40.0f; Vec *base = (Vec *)D_089CBBE4->unkC80; vec_scale(&this->unk40, base + 2, s); }
    { Vec *base = (Vec *)D_089CBBE4->unkC80; vec_add(&this->unk40, &this->unk40, base + 3); }
}
