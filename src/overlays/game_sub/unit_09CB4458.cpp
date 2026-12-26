/* unit_09CB4458: 0x09CB4458-0x09CB5FA0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB4458_game_sub.
 * Owns six pointer-to-member constants {0, 0x24, 0} (&C::v7) in .data,
 * D_09CF8070/8080/8090/80A0/80B0/80C0_game_sub (12 bytes each, 16 apart),
 * one per finishN inline in definition order, and the jump tables
 * jtbl_09CFB468_game_sub (10 words) and jtbl_09CFB490_game_sub (18 words).
 */
#include "unk_lists.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09CB4458_game_sub (game_sub.ovl, ULES01213)
 *
 * Per-frame update of an effect object with up to 8 0x60-byte parts
 * (+0x60). Kind-specific set-up (owner matrices, effect triggers), then
 * for each part: per-kind state changes, timer step against a per-sub-kind
 * duration table, curve lookups for scale (func_08852200/08852114) and
 * colour (func_08852618/088522CC), per-kind motion, angle steps, and copy
 * of the position to the linked object. Ends through &C::v7 at +0x4C when
 * the object expires. Speed setting. Names are hypotheses read from the
 * code.
 * Matching notes: s1 and s2 of the curve indices are s32 with (s16)
 * casts (no seh on reads in the kind-11 sums); the timer copy t is s32 and
 * passed as (s16)t; the scale curve key is read into a local before the
 * call; the part added to both indices is `s16 d = (u16)e->unk4`; first
 * loop uses its own pointer and counter.
 * The colour curve key is also read into a local with a post-increment
 * of s2 (dead store): without it the timer conversion is scheduled
 * before the index computation.
 */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;

typedef void (Unk09D19760_19030_0::*PMF)();

typedef union Col {
    u32 w;
    u8 b[4];
} Col;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void mtx_copy(Mtx *src, Mtx *dst) {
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

static inline bool is_flag2(Unk089BE0E8 *o) {
    return (o->unk48 & 2) != 0;
}

static inline u8 is_clear(Unk089BE0E8 *o) {
    return !is_flag2(o);
}

static inline void finish1(Unk089BE0E8 *o) {
    o->unk48 &= ~0x10;
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            o->unk4C = pm;
        }
    }
}

static inline void finish2(Unk089BE0E8 *o) {
    o->unk48 &= ~0x10;
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            o->unk4C = pm;
        }
    }
}

static inline void finish3(Unk089BE0E8 *o) {
    o->unk48 &= ~0x10;
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            o->unk4C = pm;
        }
    }
}

static inline void finish4(Unk089BE0E8 *o) {
    o->unk48 &= ~0x10;
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            o->unk4C = pm;
        }
    }
}

static inline void finish5(Unk089BE0E8 *o) {
    o->unk48 &= ~0x10;
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            o->unk4C = pm;
        }
    }
}

static inline void finish6(Unk089BE0E8 *o) {
    o->unk48 &= ~0x10;
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            o->unk4C = pm;
        }
    }
}

static inline u8 alpha(Unk089BE0E8 *o) {
    return (o->unk20 & 0xFF000000) >> 24;
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern s16 D_09CF7F48_game_sub[];
extern s16 D_09CF7F20_game_sub[];
extern s16 *D_09CF8008_game_sub[];
extern s16 D_09CF7F70_game_sub[];
extern s16 D_09CF7F98_game_sub[];
extern u8 D_09CF70E0_game_sub[];
extern u16 D_09CF7660_game_sub[];
extern u8 D_09CF7650_game_sub[];
extern f32 D_09CF7640_game_sub[];
extern u8 D_09CF7118_game_sub[];
extern s16 D_09CF74C8_game_sub[];
extern s16 D_09CF6E40_game_sub[];
extern Vec D_09CF6E60_game_sub;
extern char *D_09CF7D28_game_sub[];
extern char *D_09CF7DF8_game_sub[];

extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern void func_08852114(Unk089CC438 *arg0, f32 t, char *k, Vec *out);
extern void func_08852200(Unk089CC438 *arg0, f32 t, char *k, Vec *out);
extern void func_088522CC(Unk089CC438 *arg0, char *p, s32 t, Col *out);
extern void func_08852618(Unk089CC438 *arg0, f32 t, char *k, f32 *out);
extern f32 func_088526F8(Unk089CC438 *);
extern u8 func_08865BAC(UnkObj_A *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);
extern s32 func_088855C4(Unk08A62D8C *, s32, s32, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern u8 func_088D1BA8(UnkObj_A *);
extern s32 func_088D1CA8(UnkObj_A *);
extern void func_088D2B90(UnkObj_A *, Vec *, s16);
extern s32 func_09BB6A68(Unk09A652A0 *);
extern u8 func_09BB6ED8(UnkObj_A *, s32);
extern s32 func_09C556E0_game_sub(UnkObj_A *, s32, s32, Vec *, s32, s32);
extern void func_09C557E8_game_sub(UnkObj_A *);
extern f32 func_09CB2150_game_sub(f32);
extern f32 func_09CB2178_game_sub(f32, f32);
extern void func_09CB6040_game_sub(Unk089BE0E8 *, Unk089BE0E8_60 *, Mtx *, s16);
extern void func_09CB61E8_game_sub(Unk089BE0E8 *, Unk089BE0E8_60 *);
extern void func_09CB62B8_game_sub(Unk089BE0E8 *, Unk089BE0E8_60 *, Mtx *, s16);

void Unk089BE0E8::func_09CB4458_game_sub() {
    f32 fl;
    Mtx m;
    Vec tmp;
    Vec v;
    UnkObj_A *owner;
    Unk089BE0E8_60 *e;
    Unk089BE0E8_60 *p;
    s32 j;
    s16 *dur_tbl;
    s16 count;
    s16 lim;
    s16 dur;
    s32 t;
    s16 s2;
    s32 s1;
    s32 i;
    u8 k;
    u16 ang_y;
    u16 ang_x;
    u8 prev;
    u8 flag;
    u8 sub;

    p = this->unk60;
    owner = this->unkC;
    flag = 1;
    lim = D_09CF7F48_game_sub[this->unk24];
    this->unk38++;
    if (lim != 1000 && lim < this->unk38) {
        finish1(this);
        return;
    }
    count = D_09CF7F20_game_sub[this->unk24];
    dur_tbl = D_09CF8008_game_sub[this->unk24];
    if (this->unk2B != 0xFF && is_clear(this) == 0) {
        this->unk2B = 0xFF;
    }
    for (j = 0; j < count; j++, p++) {
        if (p->unk0 != 0) {
            p->unk0->unk4 |= 4;
        }
    }
    switch (this->unk24) {
    case 1:
        if (is_clear(this) == 0) {
            finish2(this);
            return;
        }
        break;
    case 2:
        if (this->unk2B != 0xFF) {
            { Mtx *src = func_08865F68(this->unkC, 0x12); mtx_copy(src, &m); }
            ang_x = (s32)(0.5f + 65536.0f * func_09CB2178_game_sub(m.r[0].x, m.r[0].z) / 6.2831855f);
            ang_y = (s32)(0.5f + 65536.0f * -func_09CB2178_game_sub(m.r[0].y,
                func_09CB2150_game_sub(m.r[0].x * m.r[0].x + m.r[0].z * m.r[0].z)) / 6.2831855f);
            prev = this->unk2B;
            this->unk2B = func_09BB6A68((Unk09A652A0 *)owner);
            if (this->unkC->unk324 != 0x57D && this->unkC->unk324 != 0x3F1 && this->unkC->unk324 != 0x3F4 &&
                this->unkC->unk324 != 0x3F5 && this->unkC->unk324 != 0x58A && this->unkC->unk324 != 0x58B &&
                this->unkC->unk324 != 0x58C) {
                this->unk2B = 0xFF;
            }
        }
        if (this->unk2B == 0xFF) {
            finish3(this);
            return;
        }
        if ((u8)func_09BB6ED8(owner, 1) != 1) {
            flag = 0;
        }
        if (prev != this->unk2B) {
            switch (this->unk2B) {
            case 1:
                func_09C556E0_game_sub(owner, 0xC, 0, &m.r[3], 1, 0xA);
                break;
            case 2:
                func_09C556E0_game_sub(owner, 0xD, 0, &m.r[3], 1, 0xA);
                break;
            case 3:
                func_09C556E0_game_sub(owner, 0xE, 0, &m.r[3], 1, 0xA);
                func_09C556E0_game_sub(owner, 0x12, 0, &m.r[3], 1, 0xA);
                break;
            }
        }
        switch (this->unk2B) {
        case 3:
            if (this->unk2A < 0xFF) {
                this->unk2A++;
            }
            break;
        }
        break;
    case 7:
        if (this->unk2B == 0xFF) {
            finish4(this);
            return;
        }
        if ((u8)func_08865BAC(owner) == 0 || (u8)func_088D1CA8(owner) == 0) {
            return;
        }
        func_088D2B90(owner, &this->unk10, 3);
        break;
    case 8:
        if (this->unk2B != 0xFF) {
            { Mtx *src = func_08865F68(this->unkC, 0xA); mtx_copy(src, &m); }
            prev = this->unk2B;
            this->unk2B = func_088D1BA8(owner);
            if (this->unkC->unk324 != 0x579 && this->unkC->unk324 != 0x58C && this->unkC->unk324 != 0x58A &&
                this->unkC->unk324 != 0x590 && this->unkC->unk324 != 0x592 && this->unkC->unk324 != 0x595 &&
                this->unkC->unk324 != 0x596) {
                this->unk2B = 0xFF;
            }
            this->unk10.x = m.r[3].x;
            this->unk10.y = m.r[3].y;
            this->unk10.z = m.r[3].z;
        }
        if (this->unk2B == 0xFF) {
            finish5(this);
            func_09C557E8_game_sub(owner);
            return;
        }
        if (this->unk38 == 0x2D) {
            func_09C556E0_game_sub(owner, 0x1D, 0, &m.r[3], 1, 0);
        }
        break;
    case 12:
        if (this->unk2A == 0 && this->unk38 == 5) {
            func_08883B54(D_08A62D8C, 1, 0x97, 0, 0x60, alpha(this), &this->unk10,
                          1, 0, 0, 0);
        }
        break;
    case 15:
        if (this->unk38 > this->unk2A) {
            finish6(this);
            return;
        }
        if ((s32)((D_089CC438->unk6AF14 & 1) != 0) == 0 && (u8)func_0884FA5C(D_089CC438, 0) == 1) {
            if (func_088855C4(D_08A62D8C, 6, 0x60, alpha(this)) != 0) {
                func_08885494(D_08A62D8C, 6, 0x60, alpha(this), 0);
            }
        } else if (this->unk38 % 14 == 1) {
            func_08883B54(D_08A62D8C, 6, 0xA, 0, 0x60, alpha(this), &this->unk10,
                          0x18, 0, 0, 0);
        }
        break;
    }
    e = this->unk60;
    for (i = 0; i < count; i++, e++) {
        sub = e->unk4;
        dur = dur_tbl[sub];
        switch (this->unk24) {
        case 2:
            if (prev != this->unk2B) {
                switch (this->unk2B) {
                case 1:
                case 2:
                    switch (sub) {
                    case 3:
                    case 4:
                        e->unk44 = 0;
                        func_09CB6040_game_sub(this, e, &m, i);
                        break;
                    }
                    break;
                case 3:
                    k = D_09CF70E0_game_sub[i];
                    switch (k) {
                    case 5:
                    case 7:
                        break;
                    default:
                        e->unk4 = k;
                        func_09CB6040_game_sub(this, e, &m, i);
                        break;
                    }
                    break;
                }
            }
            if (this->unk2B == 3 && this->unk2A == 5) {
                k = D_09CF70E0_game_sub[i];
                switch (k) {
                case 5:
                case 7:
                    e->unk4 = k;
                    func_09CB6040_game_sub(this, e, &m, i);
                    break;
                }
            }
            break;
        case 7:
            if (sub == 0xFF) {
                continue;
            }
            break;
        case 8:
            if (prev != this->unk2B) {
                switch (this->unk2B) {
                case 1:
                case 2:
                    switch (sub) {
                    case 2:
                    case 3:
                        e->unk44 = 0;
                        func_09CB62B8_game_sub(this, e, &m, i);
                        break;
                    }
                    break;
                }
            }
            break;
        case 10:
            switch (sub) {
            case 0:
                if (this->unk38 > dur + D_09CF7660_game_sub[i]) {
                    vec_copy(&this->unk10, &e->unk10);
                    vec_set(&v, 0.0f, 0.0f, D_09CF7640_game_sub[i % 3], 0.0f);
                    vec_rot_y(&v, ANG((u32)this->unk362));
                    vec_add(&v, &e->unk10, &e->unk10);
                    e->unk4 = D_09CF7650_game_sub[i + 6];
                    e->unk44 = -D_09CF7660_game_sub[i + 6];
                    e->unk7 = 0;
                    e->unk54 = 15.0f;
                    e->unk4A = func_088900C4(D_08A631A0, 1);
                }
                break;
            }
            break;
        }
        if (++e->unk44 > dur) {
            switch (this->unk24) {
            case 1:
                switch (e->unk4) {
                case 0:
                    e->unk4 = 2;
                    switch (i) {
                    case 0:
                        e->unk44 = -9;
                        break;
                    case 1:
                        e->unk44 = -13;
                        break;
                    }
                    break;
                case 2:
                    if (this->unk38 < 41) {
                        e->unk44 = 1;
                    }
                    break;
                case 4:
                    if (this->unk38 < 46) {
                        e->unk44 = 1;
                    }
                    break;
                }
                break;
            case 2:
                switch (e->unk4) {
                case 0:
                    e->unk44 = 31;
                    break;
                case 1:
                    e->unk44 = 1;
                    e->unk4A = func_088900C4(D_08A631A0, 1);
                    break;
                case 2:
                case 5:
                case 6:
                    e->unk44 = 1;
                    break;
                }
                break;
            case 7:
                func_09CB61E8_game_sub(this, e);
                break;
            case 8:
                switch (e->unk4) {
                case 0:
                case 1:
                    e->unk44 = D_09CF74C8_game_sub[e->unk4];
                    break;
                default:
                    e->unk44 = D_09CF74C8_game_sub[e->unk4] + 1;
                    break;
                }
                break;
            case 15:
                if (this->unk38 < this->unk2A - 8) {
                    u16 r;
                    vec_copy(&this->unk10, &e->unk10);
                    e->unk10.x += this->unk3C * (15.0f * func_088526F8(D_089CC438));
                    e->unk10.z += this->unk3C * (15.0f * func_088526F8(D_089CC438));
                    e->unk44 = -2;
                    r = func_088900C4(D_08A631A0, 1);
                    e->unk4 = r & 1;
                    e->unk4A = r;
                    if ((r >> 1) & 1) {
                        e->unk50 = -e->unk50;
                    }
                } else {
                    e->unk44 = dur;
                }
                break;
            }
        }
        if (e->unk44 > 0 && e->unk44 <= dur) {
            switch (this->unk24) {
            case 1:
                if (e->unk44 == 1) {
                    e->unk4A = func_088900C4(D_08A631A0, 1) & 0xFFFF;
                    func_08865F24(this->unkC, &e->unk10, 10);
                    switch (e->unk4) {
                    case 2: {
                        u16 r = func_088900C4(D_08A631A0, 1);
                        e->unk50 = 2731.0f / D_09CF6E40_game_sub[e->unk4];
                        if (r & 1) {
                            e->unk50 = -e->unk50;
                        }
                        vec_copy(&D_09CF6E60_game_sub, &tmp);
                        tmp.x *= func_088526F8(D_089CC438);
                        tmp.y *= func_088526F8(D_089CC438);
                        tmp.z *= func_088526F8(D_089CC438);
                        vec_add(&tmp, &e->unk10, &e->unk10);
                        break;
                    }
                    case 3:
                        vec_copy(&D_09CF6E60_game_sub, &tmp);
                        tmp.x *= func_088526F8(D_089CC438);
                        tmp.y *= func_088526F8(D_089CC438);
                        tmp.z *= func_088526F8(D_089CC438);
                        vec_add(&tmp, &e->unk10, &e->unk10);
                        break;
                    }
                }
                break;
            case 8:
                if (e->unk44 == 1) {
                    switch (e->unk4) {
                    case 2:
                        func_09C556E0_game_sub(owner, 0xD, 0, &m.r[3], 1, 0);
                        break;
                    }
                }
                break;
            }
            s2 = D_09CF7F70_game_sub[this->unk24];
            s1 = D_09CF7F98_game_sub[this->unk24];
            t = e->unk44;
            {
                s16 tt = t;
                switch (this->unk24) {
                case 6:
                case 9:
                    s1 = (s16)(s1 + this->unk2A);
                    break;
                case 8:
                    switch (e->unk4) {
                    case 0:
                        tt = (t & 3) + 1;
                        break;
                    }
                    {
                        s16 d = (u16)e->unk4;
                        s2 += d;
                        s1 = (s16)(s1 + d);
                    }
                    break;
                case 11:
                    switch (e->unk4) {
                    case 0:
                        s1 = (s16)((this->unk2A - 1) + s1);
                        break;
                    case 1:
                        s1 = (s16)((this->unk2A - 1) + (s1 + 6));
                        break;
                    }
                    break;
                case 16:
                    {
                        s16 kk = e->unk4 + this->unk2A;
                        s2 += kk;
                        s1 = (s16)(s1 + kk);
                    }
                    break;
                default:
                    {
                        s16 d = (u16)e->unk4;
                        s2 += d;
                        s1 = (s16)(s1 + d);
                    }
                    break;
                }
                if (e->unk7 != 0) {
                    { char *k = D_09CF7D28_game_sub[s2++]; func_08852200(D_089CC438, tt, k, &e->unk30); }
                } else {
                    { char *k = D_09CF7D28_game_sub[s2++]; func_08852114(D_089CC438, tt, k, &e->unk30); }
                }
            }
            if (e->unk6 == 0) {
                { char *k = D_09CF7D28_game_sub[s2++]; func_08852618(D_089CC438, (s16)t, k, &fl); }
                e->unk20 = (((u32)(255.0f * fl) & 0xFF) << 24) | 0xFFFFFF;
            } else {
                func_088522CC(D_089CC438, D_09CF7DF8_game_sub[(s16)s1], (s16)t, (Col *)&e->unk20);
            }
            switch (this->unk24) {
            case 0:
            case 4:
            case 17:
                switch (e->unk4) {
                case 0:
                case 1:
                case 2:
                case 3:
                    func_08865F24(this->unkC, &e->unk10, 10);
                    break;
                }
                break;
            case 1:
                switch (e->unk4) {
                case 2:
                    e->unk54 += -0.3f;
                    e->unk10.y += e->unk54;
                    break;
                case 4:
                    e->unk54 += -0.5f;
                    e->unk10.y += e->unk54;
                    break;
                default:
                    func_08865F24(this->unkC, &e->unk10, 10);
                    break;
                }
                break;
            case 2:
                switch (e->unk4) {
                case 0:
                default:
                    v.x = 0.0f;
                    break;
                case 1:
                    v.x = -e->unk54 * (f32)e->unk44;
                    break;
                case 2:
                    e->unk20_0[3] = D_09CF7118_game_sub[this->unk2B];
                    v.x = -150.0f;
                    e->unk46 = ang_y;
                    e->unk48 = ang_x;
                    break;
                case 3:
                    v.x = -110.0f;
                    break;
                case 4:
                    e->unk46 = ang_y;
                    v.x = -150.0f;
                    e->unk48 = ang_x;
                    break;
                case 5:
                    v.x = -150.0f;
                    break;
                case 6:
                    e->unk46 = ang_y;
                    e->unk48 = ang_x;
                    v.x = -175.0f;
                    break;
                case 7:
                    v.x = -110.0f;
                    break;
                case 8:
                    e->unk46 = ang_y;
                    v.x = -150.0f;
                    e->unk48 = ang_x;
                    break;
                case 9:
                    v.x = -150.0f;
                    break;
                }
                v.y = 0.0f;
                v.z = 0.0f;
                vec_xform(&m, &v, &v);
                e->unk10.x = m.r[3].x;
                e->unk10.y = m.r[3].y;
                e->unk10.z = m.r[3].z;
                vec_add(&v, &e->unk10, &e->unk10);
                break;
            case 3:
                switch (e->unk4) {
                case 2:
                    vec_set(&v, 0.0f, 0.0f, 150.0f / dur, 0.0f);
                    vec_rot_x(&v, ANG((u32)this->unk362));
                    vec_rot_y(&v, ANG(this->unk3A));
                    vec_add(&v, &e->unk10, &e->unk10);
                    break;
                }
                break;
            case 6:
            case 9:
                e->unk10.y += 3.0f * this->unk3C;
                break;
            case 7:
            case 8:
                vec_copy(&this->unk10, &e->unk10);
                break;
            case 10:
                switch (e->unk4) {
                case 0:
                    break;
                case 1:
                    e->unk10.y += e->unk54;
                    break;
                case 2:
                    e->unk10.y += e->unk54;
                    e->unk54 -= 3.0f;
                    break;
                }
                break;
            case 11:
                func_088D2B90(owner, &this->unk10, 3);
                break;
            case 12:
                switch (e->unk4) {
                case 1:
                    e->unk54 -= 2.5f;
                    e->unk10.y += e->unk54;
                    break;
                case 2:
                case 3:
                    e->unk54 -= 0.5f;
                    e->unk10.y += e->unk54;
                    break;
                }
                break;
            case 14:
                switch (e->unk4) {
                case 3:
                case 4:
                    e->unk10.y += e->unk54;
                    break;
                }
                break;
            case 15:
                e->unk10.y += 100.0f * this->unk3C;
                break;
            case 16:
                vec_set(&v, 0.0f, 0.0f, 50.0f, 0.0f);
                vec_xform((Mtx *)D_089CBBE4->unkC80, &v, &v);
                vec_add(&v, &this->unk10, &e->unk10);
                break;
            }
            { s32 d = e->unk4C; e->unk46 += d; }
            { s32 d = e->unk4E; e->unk48 += d; }
            { s32 d = (u16)e->unk50; e->unk4A += d; }
            if (flag == 1 && e->unk0 != 0) {
                vec_copy(&e->unk10, &e->unk0->unk10);
                e->unk0->unk4 &= ~4;
            }
        }
    }
    this->unk48 |= 0x10;
}

}
