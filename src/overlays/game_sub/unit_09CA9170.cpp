/* unit_09CA9170: 0x09CA9170-0x09CAA7C8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA9170_game_sub.
 */
#include "unk_main.h"
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09CA9170_game_sub (game_sub.ovl, ULES01213)
 *
 * Set-up of an effect object by its kind byte (+0x24, jump table, 0..6):
 * copies the owner matrix returned by func_08865F68 into the sub-record at
 * +0x60, then spawns child objects (func_09C336F0_game_sub /
 * func_09C56DF8_game_sub) placed from per-kind offsets transformed by that
 * matrix, with random angles, scales and ids per child record (0x30 bytes
 * each at +0xB0). If bit 1 of the flags (+0x48) is set, only the next step
 * &C::v7 is stored; otherwise the function ends with &C::v6 in the pointer
 * to member at +0x4C. Structure and member names are hypotheses read from
 * the code.
 *
 * Owns (.data) two pointer-to-member constants {0, 0x24, 0} = &C::v7 at
 * 0x09CF67B8 and {0, 0x20, 0} = &C::v6 at 0x09CF67C8 (12 bytes each, 16
 * with padding) and three jump tables: jtbl_09CFB170 (8 words, kind 4),
 * jtbl_09CFB190 (11 words + pad, kind 1), jtbl_09CFB1C0 (7 words + pad,
 * kind).
 * Speed setting. Matching notes: the random offsets of kind 1 / mode 2 go
 * through an inline taking the table entry by address and returning the
 * product, the `- 150.0f` outside (address of the record computed after the
 * conversion); vec_add takes its operands as (b, a, dst); the table value
 * used twice around a call in kind 5 is read twice in the source (a local
 * takes the wrong float register).
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
extern Vec *D_09CF6380_game_sub;
extern Vec *D_09CF6384_game_sub;
extern f32 *D_09CF6388_game_sub;
extern Vec *D_09CF638C_game_sub;
extern s32 *D_09CF6290_game_sub;
extern s32 *D_09CF6294_game_sub;
extern s32 *D_09CF6298_game_sub;
extern s32 *D_09CF629C_game_sub;
extern f32 *D_09CF63E0_game_sub;
extern f32 *D_09CF63E4_game_sub;
extern f32 *D_09CF63E8_game_sub;
extern f32 *D_09CF63EC_game_sub;
extern s8 D_09CF63F8_game_sub[];
extern f32 D_09CF6400_game_sub[];
extern f32 D_09CF6530_game_sub[];
extern f32 D_09CF6538_game_sub[];
extern Vec D_09CF6540_game_sub[];
extern f32 D_09CF6560_game_sub[];
extern s8 D_09CF6568_game_sub[];
extern s8 D_09CF6760_game_sub[];
extern f32 D_09CF6768_game_sub[];

extern f32 func_088526B4(Unk089CC438 *);
extern f32 func_088526F8(Unk089CC438 *);
extern char *func_08865F68(UnkObj_A *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk089BE048 *v);

static inline void mtx_copy(char *src, Mtx *dst) {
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

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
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

static inline void vec_normalize(Vec *v) {
    asm {
        lv.q C000, 0(v)
        vdot.t S010, C000, C000
        vzero.s S011
        vcmp.s ez, S010, S010
        nop
        vrsq.s S010, S010
        vcmovt.s S010, S011, 0
        vpfxd [-1:1],[-1:1],[-1:1],[-1:1]
        vscl.t C000, C000, S010
        sv.q C000, 0(v)
    }
}

static inline void vec_scale(Vec *v, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(v)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(v)
    }
}

static inline void vec_add_to(Vec *dst, Vec *b) {
    asm {
        lv.q C000, 0(dst)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_xform(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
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

static inline f32 rnd_scaled(f32 *r) { return (f32)(u32)(1.0f + 2.0f * *r) * func_088526B4(D_089CC438); }
static inline void set_pm7(Unk089BE048 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm6(Unk089BE048 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_20;
    if (pm) {
        o->unk4C = pm;
    }
}

void Unk089BE048::func_09CA9170_game_sub() {
    Vec vC0;
    Vec vB0;
    Vec v80[3];
    Vec v70;
    Unk089BE048_60 *s;
    Unk089BE048_60_50 *r;
    Vec *base;
    s32 *ids;
    f32 *scl;
    f32 *rng;
    u8 i;
    u8 j;
    Unk09D19760_19BC0 *c;

    if (!((this->unk48 & 2) != 0) == 0) {
        set_pm7(this);
        return;
    }
    this->unk29 = 0;
    this->unk2A = 0;
    this->unk38 = 0;
    s = &this->unk60;
    r = this->unk60.unk50;
    mtx_copy(func_08865F68(this->unkC, 0xE), &s->unk0);
    switch (this->unk24) {
    case 0:
        s->unk263 = 3;
        this->unk10.x = s->unk0.r[3].x;
        this->unk10.y = s->unk0.r[3].y;
        this->unk10.z = s->unk0.r[3].z;
        s->unk40 = this->unk3C;
        for (i = 0; i < s->unk263; i++, r++) {
            r->unk10 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (this->unk20 & 0xFF000000) >> 24, 0);
            if (r->unk10 != 0) {
                r->unk10->unk20 = i;
                func_09C56DF8_game_sub(r->unk10, this);
            }
        }
        break;
    case 1:
        switch (this->unk2B) {
        case 0:
            s->unk263 = 3;
            base = D_09CF6380_game_sub;
            ids = D_09CF6290_game_sub;
            scl = D_09CF63E0_game_sub;
            break;
        case 1:
            s->unk263 = 9;
            base = D_09CF6384_game_sub;
            ids = D_09CF6294_game_sub;
            scl = D_09CF63E4_game_sub;
            break;
        case 2:
            s->unk263 = 6;
            rng = D_09CF6388_game_sub;
            for (j = 0; j < 3; j++) {
                v80[j].x = rnd_scaled(&rng[0]) - 150.0f;
                v80[j].y = rnd_scaled(&rng[1]) - 150.0f;
                v80[j].z = rnd_scaled(&rng[2]) - 150.0f;
            }
            ids = D_09CF6298_game_sub;
            scl = D_09CF63E8_game_sub;
            base = v80;
            break;
        case 3:
            s->unk263 = 0xB;
            base = D_09CF638C_game_sub;
            ids = D_09CF629C_game_sub;
            scl = D_09CF63EC_game_sub;
            break;
        }
        for (i = 0; i < s->unk263; i++, r++) {
            r->unk20.z = 0.0f;
            switch (i) {
            case 0:
            case 1:
            case 2: {
                f32 d = 25.0f * func_088526F8(D_089CC438);
                vB0.x = d + base[i].x;
                vB0.y = d + base[i].y;
                vB0.z = d + base[i].z;
                vec_rot_y(&vB0, 0.5462880730628967f);
                vec_xform(&s->unk0, &vB0, &vB0);
                vec_set(&vC0, 105.0f, 15.0f, 167.0f, 0.0f);
                vec_xform(&s->unk0, &vC0, &vC0);
                vec_add_to(&vC0, &vB0);
                this->unk10.x = s->unk0.r[3].x;
                this->unk10.y = s->unk0.r[3].y;
                this->unk10.z = s->unk0.r[3].z;
                r->unk0 = ids[i];
                r->unk6 = func_088900C4(D_08A631A0, 1);
                r->unk4 = (s32)(0.5f + 65536.0f * ((f32)(s16)(s32)(30.0f * func_088526F8(D_089CC438)) / 30.0f) / 360.0f) & 0xFFFF;
                r->unk8 = scl[i];
                break;
            }
            case 3:
            case 4:
            case 5:
            case 9:
                vec_set(&vB0, base[i - 3].x, base[i - 3].y, base[i - 3].z, 0.0f);
                vec_rot_y(&vB0, 0.5462880730628967f);
                vec_xform(&s->unk0, &vB0, &vB0);
                vec_set(&vC0, 105.0f, 15.0f, 167.0f, 0.0f);
                vec_xform(&s->unk0, &vC0, &vC0);
                vec_add_to(&vC0, &vB0);
                this->unk10.x = s->unk0.r[3].x;
                this->unk10.y = s->unk0.r[3].y;
                this->unk10.z = s->unk0.r[3].z;
                r->unk0 = ids[i];
                r->unk8 = scl[i - 3];
                r->unk1 = -1;
                r->unk6 = 0;
                r->unk4 = 0;
                break;
            case 6:
            case 7:
            case 8:
            case 10:
                vec_set(&vB0, base[i - 6].x, base[i - 6].y, base[i - 6].z, 0.0f);
                vec_rot_y(&vB0, 0.5462880730628967f);
                vec_xform(&s->unk0, &vB0, &vB0);
                vec_set(&vC0, 105.0f, 15.0f, 167.0f, 0.0f);
                vec_xform(&s->unk0, &vC0, &vC0);
                vec_add_to(&vC0, &vB0);
                this->unk10.x = s->unk0.r[3].x;
                this->unk10.y = s->unk0.r[3].y;
                this->unk10.z = s->unk0.r[3].z;
                r->unk0 = ids[i];
                r->unk8 = scl[i - 6];
                r->unk6 = func_088900C4(D_08A631A0, 1);
                r->unk4 = 0;
                r->unk1 = 0;
                break;
            }
            r->unk10 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (this->unk20 & 0xFF000000) >> 24, 0);
            if (r->unk10 != 0) {
                r->unk10->unk20 = i;
                func_09C56DF8_game_sub(r->unk10, this);
                vec_add(&vC0, &this->unk10, &r->unk10->unk10);
            }
        }
        break;
    case 2:
        this->unk10.x = s->unk0.r[3].x;
        this->unk10.y = s->unk0.r[3].y;
        this->unk10.z = s->unk0.r[3].z;
        s->unk260 = -5;
        s->unk261 = 10;
        this->unk44 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (this->unk20 & 0xFF000000) >> 24, 0);
        if (this->unk44 != 0) {
            this->unk41 = 1;
            func_09C56DF8_game_sub(this->unk44, this);
        }
        break;
    case 3:
        s->unk262 = 0;
        for (j = 0; j < 3; j++) {
            s->unk26D[j] = 2;
            s->unk270[j] = 20;
            s->unk264[j] = 0;
            if (j == 0) {
                s->unk26A[j] = 0;
            } else {
                s->unk26A[j] = (s32)(10.0f * func_088526B4(D_089CC438));
            }
            s->unk267[j] = 0;
            s->unk274[j] = 0;
            s->unk280[j] = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (this->unk20 & 0xFF000000) >> 24, 0);
            if (s->unk280[j] != 0) {
                s->unk280[j]->unk20 = j;
                func_09C56DF8_game_sub(s->unk280[j], this);
                vec_set(&vC0, 35.71428680419922f, 5.714285850524902f, 68.57142639160156f, 0.0f);
                vec_xform(&s->unk0, &vC0, &vC0);
                c = s->unk280[j];
                c->unk10.x = s->unk0.r[3].x;
                c->unk10.y = s->unk0.r[3].y;
                c->unk10.z = s->unk0.r[3].z;
                vec_add_to(&s->unk280[j]->unk10, &vC0);
            }
        }
        break;
    case 4:
        s->unk263 = 8;
        for (j = 0; j < s->unk263; j++, r++) {
            r->unk0 = D_09CF63F8_game_sub[j] - (s32)func_088900C4(D_08A631A0, 1) % 2;
            r->unk8 = D_09CF6400_game_sub[0];
            r->unk10 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (this->unk20 & 0xFF000000) >> 24, 0);
            if (r->unk10 != 0) {
                r->unk10->unk20 = j;
                func_09C56DF8_game_sub(r->unk10, this);
                switch (j) {
                case 0:
                case 1:
                    vec_set(&vC0, 128.0f, 25.0f, 201.0f, 0.0f);
                    break;
                case 2:
                case 3:
                case 4:
                case 5:
                    vC0.x = 105.0f + 10.0f * func_088526F8(D_089CC438);
                    vC0.y = 15.0f + 10.0f * func_088526F8(D_089CC438);
                    vC0.z = 167.0f - 80.0f * func_088526B4(D_089CC438);
                    r->unk6 = func_088900C4(D_08A631A0, 1);
                    r->unk4 = (s32)(0.5f + 65536.0f * ((f32)(s16)(s32)(15.0f * func_088526F8(D_089CC438)) / 15.0f) / 360.0f) & 0xFFFF;
                    break;
                case 6:
                case 7:
                    vec_set(&vC0, 105.0f, 15.0f, 167.0f, 0.0f);
                    r->unk20.z = 80.0f + 20.0f * func_088526B4(D_089CC438);
                    r->unk6 = func_088900C4(D_08A631A0, 1);
                    break;
                }
                vec_xform(&s->unk0, &vC0, &vC0);
                this->unk10.x = s->unk0.r[3].x;
                this->unk10.y = s->unk0.r[3].y;
                this->unk10.z = s->unk0.r[3].z;
                vec_add(&vC0, &this->unk10, &r->unk10->unk10);
            }
        }
        break;
    case 5:
        s->unk273 = 0;
        s->unk263 = 4;
        for (j = 0; j < s->unk263; j++, r++) {
            switch (j) {
            case 0:
            case 1:
                r->unk8 = 1.0f + func_088526B4(D_089CC438);
                r->unk6 = func_088900C4(D_08A631A0, 1);
                r->unk20.z = 2.0f * D_09CF6530_game_sub[s->unk273] + D_09CF6530_game_sub[s->unk273] * func_088526B4(D_089CC438);
                vC0.x = D_09CF6538_game_sub[s->unk273] * func_088526F8(D_089CC438);
                vC0.y = -25.0f + D_09CF6538_game_sub[s->unk273] * func_088526F8(D_089CC438);
                vC0.z = 80.0f + D_09CF6538_game_sub[s->unk273] * func_088526F8(D_089CC438);
                r->unk0 = D_09CF6568_game_sub[j];
                break;
            case 2:
                r->unk8 = 0.01f * (100.0f + 20.0f * func_088526B4(D_089CC438));
                r->unk6 = func_088900C4(D_08A631A0, 1);
                r->unk20.z = 100.0f + 20.0f * func_088526B4(D_089CC438);
                vC0.x = D_09CF6540_game_sub[s->unk273].x * func_088526F8(D_089CC438);
                vC0.y = -25.0f + D_09CF6540_game_sub[s->unk273].y * func_088526F8(D_089CC438);
                vC0.z = 80.0f + D_09CF6540_game_sub[s->unk273].z * func_088526F8(D_089CC438);
                r->unk0 = (s32)(-1.0f * (10.0f + 10.0f * func_088526B4(D_089CC438)));
                break;
            case 3:
                r->unk8 = 1.0f;
                r->unk6 = func_088900C4(D_08A631A0, 1);
                r->unk20.z = 4.0f * D_09CF6560_game_sub[s->unk273] + D_09CF6560_game_sub[s->unk273] * func_088526B4(D_089CC438);
                r->unk4 = 0;
                vec_set(&vC0, 0.0f, -25.0f, 80.0f, 0.0f);
                r->unk0 = (s32)(-1.0f * (5.0f + 5.0f * func_088526F8(D_089CC438)));
                break;
            }
            r->unk1 = 0;
            r->unk10 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (this->unk20 & 0xFF000000) >> 24, 0);
            if (r->unk10 != 0) {
                r->unk10->unk20 = j;
                func_09C56DF8_game_sub(r->unk10, this);
                mtx_copy(func_08865F68(this->unkC, 0x1F), &s->unk0);
                vec_xform(&s->unk0, &vC0, &vC0);
                this->unk10.x = s->unk0.r[3].x;
                this->unk10.y = s->unk0.r[3].y;
                this->unk10.z = s->unk0.r[3].z;
                vec_add(&vC0, &this->unk10, &r->unk10->unk10);
            }
        }
        break;
    case 6:
        s->unk263 = 4;
        for (j = 0; j < s->unk263; j++, r++) {
            r->unk0 = D_09CF6760_game_sub[j] - (s32)func_088900C4(D_08A631A0, 1) % 2;
            r->unk8 = D_09CF6768_game_sub[0];
            r->unk10 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (this->unk20 & 0xFF000000) >> 24, 0);
            if (r->unk10 != 0) {
                r->unk10->unk20 = j;
                func_09C56DF8_game_sub(r->unk10, this);
                r->unk6 = func_088900C4(D_08A631A0, 1);
                r->unk4 = (s32)(0.5f + 65536.0f * ((f32)(s16)(s32)(15.0f * func_088526F8(D_089CC438)) / 15.0f) / 360.0f) & 0xFFFF;
                vec_set(&vC0, 105.0f, 15.0f, 167.0f, 0.0f);
                vec_copy(&v70, &vC0);
                vec_normalize(&v70);
                vec_scale(&v70, -10.0f - 70.0f * func_088526B4(D_089CC438));
                vec_add_to(&vC0, &v70);
                vC0.x += 10.0f * func_088526F8(D_089CC438);
                vC0.y += 10.0f * func_088526F8(D_089CC438);
                vC0.z += 10.0f * func_088526F8(D_089CC438);
                vec_xform(&s->unk0, &vC0, &vC0);
                this->unk10.x = s->unk0.r[3].x;
                this->unk10.y = s->unk0.r[3].y;
                this->unk10.z = s->unk0.r[3].z;
                vec_add(&vC0, &this->unk10, &r->unk10->unk10);
            }
        }
        break;
    }
    set_pm6(this);
}

}
