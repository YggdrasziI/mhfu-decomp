/* unit_09C9F6D8: 0x09C9F6D8-0x09CA52B8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): func_09C9F6D8_game_sub to func_09CA4EC0_game_sub in
 * one unit: func_09CA4EC0_game_sub matches only with the VFPU sqrt and atan2
 * functions (func_09CA2570_game_sub, func_09CA2598_game_sub) static in the
 * same file. Each function's types live in a namespace of its own and its
 * pragmas are scoped with push/pop.
 */
#include "unk_draw.h"
#include "unk_objects.h"
#include "unk_files.h"
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_lists.h"
#include "unk_game.h"

typedef float f32;

extern "C" {
static f32 func_09CA2570_game_sub(f32);
static f32 func_09CA2598_game_sub(f32, f32);
}

/* ---- func_09C9F6D8_game_sub ---- */
#pragma push
/* unit_09C9F6D8: 0x09C9F6D8-0x09CA2570, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9F6D8_game_sub.
 */

/* func_09C9F6D8_game_sub (game_sub.ovl, ULES01213)
 *
 * Per-frame update of an effect object with a set of particles (stride 0x60
 * at +0x60) and per-kind tables for the particle count, key track starts and
 * durations. Field and helper names are hypotheses read from the code.
 *
 * Owns three jump tables (.rodata: 0x09CFAE50, 7 words + pad; 0x09CFAE70,
 * 46 words; 0x09CFAF28, 43 words + pad) and eight pointer-to-member
 * constants {0, 0x24, 0} = &Unk09D19760_19030_0::vfunc_24 (.data, 12 bytes each, 16-byte stride from
 * 0x09CF5ED8 to 0x09CF5F48).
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

typedef struct B4 {
    u8 b0, b1, b2, b3;
} B4;

typedef union Col {
    u32 w;
    B4 c;
} Col;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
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

static inline void vec_xform(Mtx *m, Vec *v) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(v)
    }
}

static inline void vec_rot_x(Vec *v, f32 ang) {
    f32 *pa = &ang;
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

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define RAD2U16(r) ((s32)(0.5f + 65536.0f * (r) / 6.2831855f) & 0xFFFF)

static inline void set_pm0(Unk089BDFD0 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm1(Unk089BDFD0 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm2(Unk089BDFD0 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm3(Unk089BDFD0 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm4(Unk089BDFD0 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm5(Unk089BDFD0 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm6(Unk089BDFD0 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm7(Unk089BDFD0 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09C18FD0 *D_09C18FD0;
extern s8 D_089AA1C8[];
extern Unk09D19760 *D_09D19760_game_sub;
extern char *D_09CF5750_game_sub[];
extern char *D_09CF5978_game_sub[];
extern s16 D_09CF5BA8_game_sub[];
extern s16 D_09CF5C68_game_sub[];
extern s16 D_09CF5CC8_game_sub[];
extern s16 *D_09CF5DE0_game_sub[];

extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void func_08852200(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void func_088522CC(Unk089CC438 *arg0, char *k, s32 t, Col *out);
extern void func_08852618(Unk089CC438 *arg0, char *k, f32 *out, f32 t);
extern f32 func_088526F8(Unk089CC438 *);
extern u8 func_08865BAC(UnkObj_A *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern s32 func_08866284(UnkObj_A *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09ACB3E0(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
extern void func_09B63C58(Unk09C18FD0 *, UnkObj_A *, Vec *, s32);
extern void func_09C34320_game_sub(Unk09D19760 *unused, Col *out);
extern void func_09C9BC10_game_sub(Vec *a, Vec *b, s32 c, f32 f, s32 d);
extern void func_09C9BD10_game_sub(Vec *pos, s32 a, s32 b, f32 f, u8 c);
extern s32 func_09CA5608_game_sub(Unk089BDFD0 *);

void Unk089BDFD0::func_09C9F6D8_game_sub() {
    f32 alpha;
    Col col;
    Vec p;
    Vec v;
    Vec d;
    Vec save;
    Unk09AC46B0 *pl;
    Unk089BDFD0_60 *e;
    Mtx *m;
    s16 *durs;
    s16 n;
    s16 j;
    s16 ka;
    s16 kb;
    s16 lim;
    s32 h;
    f32 t;
    u32 a;

    pl = (Unk09AC46B0 *)this->unkC;
    n = D_09CF5BA8_game_sub[this->unk24];
    ka = D_09CF5C68_game_sub[this->unk24];
    e = this->unk60;
    kb = D_09CF5CC8_game_sub[this->unk24];
    durs = D_09CF5DE0_game_sub[this->unk24];
    for (j = 0; j < n; j++, e++) {
        if (e->unk50 != 0) {
            e->unk50->unk4 |= 4;
        }
    }

    /* flag and ang are scoped to this block to get the original spill slot order */
    {
        u16 ang;
        u8 flag;
        switch (this->unk24) {
        case 3:
            flag = 0;
            switch (this->unk29) {
            case 0:
                if (this->unk2B != 0xFF) {
                    if (!(u8)this->func_09CA6828_game_sub()) {
                        this->unk2B = 0xFF;
                    } else {
                        m = func_08865F68(this->unkC, 0x25);
                        this->unk10.x = m->r[3].x;
                        this->unk10.y = m->r[3].y;
                        this->unk10.z = m->r[3].z;
                    }
                }
                lim = 10;
                if (this->unk38 >= 10) {
                    flag = 1;
                    lim = 200;
                    this->unk29++;
                }
                break;
            case 1:
                if (this->unk2B != 0xFF) {
                    if (!(u8)this->func_09CA6828_game_sub()) {
                        this->unk2B = 0xFF;
                    } else {
                        m = func_08865F68(this->unkC, 0x25);
                        this->unk10.x = m->r[3].x;
                        this->unk10.y = m->r[3].y;
                        this->unk10.z = m->r[3].z;
                    }
                }
                lim = 200;
                if (this->unk38 >= 210) {
                    flag = 1;
                    this->unk29++;
                    lim = 30;
                    this->unk2B = 0xFF;
                }
                break;
            case 2:
            default:
                ka++;
                kb++;
                lim = 30;
                break;
            }
            if (!(this->unk38 & 3)) {
                v.z = 1.0f;
                v.x = 0.0f;
                v.y = 0.0f;
                vec_rot_x(&v, ANG(e->unk4));
                vec_rot_y(&v, ANG(e->unk6));
                p.x = e->unk30.x + 1000.0f * v.x * this->unk3C;
                p.y = e->unk30.y + 1000.0f * v.y * this->unk3C;
                p.z = e->unk30.z + 1000.0f * v.z * this->unk3C;
                func_09C9BC10_game_sub(&p, &v, 4, this->unk3C, this->unk460);
            }
            break;
        case 4:
            lim = 0x1A;
            break;
        case 7:
        case 0xD:
            if (!(u8)this->func_09CA6828_game_sub()) {
                this->unk48 &= ~0x10;
                set_pm0(this);
                return;
            }
            break;
        case 8:
            if (this->unk38 == 5) {
                func_09C9BD10_game_sub(&this->unk10, (u16)this->unk3A, 9, this->unk3C, this->unk460);
            }
            break;
        case 0xC:
            if (!(u8)this->func_09CA6828_game_sub()) {
                this->unk48 &= ~0x10;
                set_pm1(this);
                return;
            }
            if (func_08865BAC(this->unkC) == 0) {
                return;
            }
            func_08865F24(this->unkC, &save, 2);
            ang = this->unkC->unk1F4;
            switch (this->unk29) {
            case 0:
                if (++this->unk2A == 7) {
                    vec_copy(&save, &this->unk10);
                    this->unk10.y = this->unkC->unk2CC;
                    this->unk464 = this->unkC->unk1F4;
                    if (this->unk10.y < this->unkC->unk200.y - 1000.0f || pl->vfunc_60() == 0) {
                        this->unk40 = 1;
                    } else {
                        func_09B63C58(D_09C18FD0, this->unkC, &this->unk10, 3);
                        a = (this->unk20 & 0xFF000000) >> 24;
                        func_09ACB3E0(pl, 0x40, D_089AA1C8[pl->unk1E8], func_08866284(this->unkC), (u8)a, &this->unk10, 3);
                    }
                }
                if ((u8)func_09CA5608_game_sub(this) == 1) {
                    this->unk29++;
                    this->unk2A = 0;
                    this->unk40 = 0;
                    this->unk3A = (pl->unk638 & 0x20) != 0;
                    return;
                }
                break;
            case 1:
                if (pl->vfunc_58() == 0) {
                    return;
                }
                switch (this->unkC->unk324[0]) {
                case 0x408:
                case 0x416:
                case 0x417:
                case 0x41A:
                case 0x429:
                case 0x42C:
                case 0x42D:
                    return;
                }
                if (++this->unk2A < 0) {
                    return;
                }
                this->unk3C = this->unkC->unk220.x;
                this->unk29 = 0;
                this->unk2A = 0;
                this->func_09CA5660_game_sub();
                if (func_08865BAC(this->unkC) == 1) {
                    func_09ACB3E0(pl, 0x3F, D_089AA1C8[pl->unk1E8], func_08866284(this->unkC),
                                  (u8)((this->unk20 & 0xFF000000) >> 24), &save, 3);
                }
                return;
            }
            break;
        case 0xF:
        case 0x11:
        case 0x13:
        case 0x2C:
        case 0x2D:
            if ((u8)func_09CA5608_game_sub(this) == 1) {
                this->unk48 &= ~0x10;
                set_pm2(this);
                return;
            }
            break;
        case 0x18:
            if (!(u8)this->func_09CA6828_game_sub()) {
                this->unk48 &= ~0x10;
                set_pm3(this);
                return;
            }
            func_08865F24(this->unkC, &this->unk10, 4);
            this->unk10.y -= 100.0f;
            break;
        case 0x19:
            if (!(u8)this->func_09CA6828_game_sub()) {
                this->unk48 &= ~0x10;
                set_pm4(this);
                return;
            }
            if (this->unkC->unk324[0] != 0x3F5 && this->unkC->unk324[0] != 0x413) {
                this->unk48 &= ~0x10;
                set_pm5(this);
                return;
            }
            this->func_09CA6018_game_sub();
            break;
        case 0x1D:
            if (!(u8)this->func_09CA6828_game_sub()) {
                this->unk48 &= ~0x10;
                set_pm6(this);
                return;
            }
            if (func_08865BAC(this->unkC) == 0) {
                return;
            }
            func_08865F24(this->unkC, &save, 2);
            ang = this->unkC->unk1F4;
            switch (this->unk29) {
            case 0:
            top:
                if (pl->vfunc_5C() == 0) {
                    return;
                }
                switch (this->unkC->unk324[0]) {
                case 0x408:
                case 0x416:
                case 0x417:
                case 0x41A:
                case 0x429:
                case 0x42C:
                case 0x42D:
                    return;
                }
                if (pl->vfunc_60() == 0) {
                    break;
                }
                this->unk29++;
                this->func_09CA6708_game_sub();
                vec_copy(&save, &this->unk10);
                this->unk464 = this->unkC->unk1F4;
            case 1:
                if ((u8)this->func_09CA6768_game_sub() != 1) {
                    break;
                }
                this->unk3C = this->unkC->unk220.x;
                this->unk29 = 0;
                this->unk2A = 0;
                this->unk3A = 0;
                goto top;
            }
            break;
        case 0x23:
            lim = 4;
            break;
        case 0x26:
            m = func_08865F68(this->unkC, 0x33);
            v.y = -91.6f;
            v.x = 0.0f;
            v.z = 132.8f;
            vec_xform(m, &v);
            p.x = m->r[3].x;
            p.y = m->r[3].y;
            p.z = m->r[3].z;
            vec_add(&v, &p, &this->unk10);
            break;
        case 0x28:
            if (!(u8)this->func_09CA6828_game_sub()) {
                this->unk48 &= ~0x10;
                set_pm7(this);
                return;
            }
            this->func_09CA67C8_game_sub(&this->unk10);
            break;
        case 0x2A:
            if (this->unk38 == 5) {
                func_09C9BD10_game_sub(&this->unk10, (u16)this->unk3A, 0x2B, this->unk3C, this->unk460);
            }
            break;
        }

        e = this->unk60;
        for (s16 i = 0; i < n; i++, e++) {
            switch (this->unk24) {
            case 3:
                if (flag) {
                    e->unk2 = 0;
                }
                if (this->unk2B != 0xFF) {
                    e->unk6 = RAD2U16(func_09CA2598_game_sub(m->r[2].x, m->r[2].z));
                    e->unk4 = RAD2U16(-func_09CA2598_game_sub(m->r[2].y, func_09CA2570_game_sub(m->r[2].x * m->r[2].x + m->r[2].z * m->r[2].z)));
                }
                vec_copy(&this->unk10, &e->unk30);
                e->unk2++;
                switch (this->unk29) {
                case 1:
                    goto upd;
                case 0:
                case 2:
                    if (e->unk2 <= 0) {
                        continue;
                    }
                    if (e->unk2 > lim) {
                        goto upd;
                    }
                    ka = D_09CF5C68_game_sub[this->unk24];
                    kb = D_09CF5CC8_game_sub[this->unk24];
                    if (this->unk29 == 2) {
                        ka++;
                        kb++;
                    }
                    goto keys;
                }
                break;
            case 12:
            case 29:
                if (e->unk0 == 0xFF) {
                    continue;
                }
                ka = e->unk0 + D_09CF5C68_game_sub[this->unk24];
                kb = e->unk0 + D_09CF5CC8_game_sub[this->unk24];
                break;
            case 15:
            case 17:
            case 19:
            case 44:
            case 45:
                if (e->unk0 == 0xFF) {
                    continue;
                }
                ka = e->unk0 + D_09CF5C68_game_sub[this->unk24];
                kb = e->unk0 + D_09CF5CC8_game_sub[this->unk24];
                break;
            case 10:
            case 14:
            case 16:
            case 18:
            case 20:
            case 21:
            case 22:
            case 24:
            case 25:
            case 26:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 36:
            case 37:
            case 38:
            case 39:
            case 40:
                ka = e->unk0 + D_09CF5C68_game_sub[this->unk24];
                kb = e->unk0 + D_09CF5CC8_game_sub[this->unk24];
                break;
            case 23:
                ka = e->unk0 + D_09CF5C68_game_sub[this->unk24];
                kb = e->unk1 + D_09CF5CC8_game_sub[this->unk24];
                break;
            case 7:
                ka = e->unk0 + D_09CF5C68_game_sub[this->unk24] + this->unk2A * 3;
                kb = e->unk0 + D_09CF5CC8_game_sub[this->unk24] + this->unk2A * 3;
                break;
            case 13:
                ka = e->unk0 + D_09CF5C68_game_sub[this->unk24] + this->unk2A * 3;
                kb = e->unk0 + D_09CF5CC8_game_sub[this->unk24] + this->unk2A * 3;
                break;
            default:
                if (durs == 0) {
                    ka = D_09CF5C68_game_sub[this->unk24];
                    kb = D_09CF5CC8_game_sub[this->unk24];
                }
                break;
            }
            if (durs != 0) {
                lim = durs[e->unk0];
            }
            if (++e->unk2 > lim) {
                switch (this->unk24) {
                case 9:
                    switch (e->unk0) {
                    case 2:
                        if (this->unk38 < 0x24) {
                            e->unk2 = -1;
                            vec_copy(&this->unk10, &e->unk30);
                            this->func_09CA6868_game_sub(e, 300.0f);
                        }
                        break;
                    }
                    break;
                case 0xC:
                    this->func_09CA5310_game_sub(e);
                    if (e->unk0 == 0xFF) {
                        continue;
                    }
                    if (durs != 0) {
                        lim = durs[e->unk0];
                    }
                    break;
                case 0xF:
                case 0x11:
                case 0x2C:
                case 0x2D:
                    this->func_09CA56C0_game_sub(e);
                    if (e->unk0 == 0xFF) {
                        continue;
                    }
                    if (durs != 0) {
                        lim = durs[e->unk0];
                    }
                    break;
                case 0x13:
                    this->func_09CA5DA0_game_sub(e);
                    if (e->unk0 == 0xFF) {
                        continue;
                    }
                    if (durs != 0) {
                        lim = durs[e->unk0];
                    }
                    break;
                case 0x19:
                    e->unk2 = 1;
                    break;
                case 0x1D:
                    this->func_09CA6690_game_sub(e);
                    if (e->unk0 == 0xFF) {
                        continue;
                    }
                    if (durs != 0) {
                        lim = durs[e->unk0];
                    }
                    break;
                case 0x21:
                    switch (e->unk0) {
                    case 2:
                        if (this->unk38 < 0x34) {
                            e->unk2 = 1;
                            e->unk8 = func_088900C4(D_08A631A0, 1);
                            e->unk30.x = this->unk10.x + 400.0f * func_088526F8(D_089CC438);
                            e->unk30.z = this->unk10.z + 400.0f * func_088526F8(D_089CC438);
                        }
                        break;
                    }
                    break;
                case 0x2B:
                    switch (e->unk0) {
                    case 2:
                        if (this->unk38 < 0x24) {
                            e->unk2 = 2;
                            vec_copy(&this->unk10, &e->unk30);
                            this->func_09CA6868_game_sub(e, 300.0f);
                        }
                        break;
                    }
                    break;
                }
            }
            if (e->unk2 <= 0 || e->unk2 > lim) {
                if (e->unk10) {
                    kb++;
                    ka++;
                } else {
                    ka += 2;
                }
                continue;
            }
            if (e->unk2 == 1) {
                switch (this->unk24) {
                case 7:
                    m = func_08865F68(this->unkC, 0x12);
                    v.x = 0.0f;
                    v.y = -70.0f;
                    v.z = 42.0f;
                    vec_xform(m, &v);
                    p.x = m->r[3].x;
                    p.y = m->r[3].y;
                    p.z = m->r[3].z;
                    e->unk30.x = p.x + v.x;
                    e->unk30.y = p.y + v.y;
                    e->unk30.z = p.z + v.z;
                    vec_copy(&m->r[1], &d);
                    d.x = -d.x;
                    d.y = -d.y;
                    d.z = -d.z;
                    e->unk6 = RAD2U16(func_09CA2598_game_sub(d.x, d.z));
                    e->unk4 = RAD2U16(-func_09CA2598_game_sub(d.y, func_09CA2570_game_sub(d.x * d.x + d.z * d.z)));
                    e->unk4 += 0xF000;
                    break;
                case 0xC:
                    this->func_09CA53C0_game_sub(e);
                    break;
                case 0xD:
                    switch (this->unkC->unk1E8) {
                    case 0x3B:
                        m = func_08865F68(this->unkC, 0x29);
                        v.x = 0.0f;
                        v.y = 0.0f;
                        v.z = 30.0f;
                        break;
                    case 0x44:
                        m = func_08865F68(this->unkC, 0xB);
                        v.x = 0.0f;
                        v.y = -10.0f;
                        v.z = 20.0f;
                        break;
                    default:
                        m = func_08865F68(this->unkC, 0x27);
                        v.x = 0.0f;
                        v.y = 0.0f;
                        v.z = 100.0f;
                        break;
                    }
                    vec_xform(m, &v);
                    p.x = m->r[3].x;
                    p.y = m->r[3].y;
                    p.z = m->r[3].z;
                    vec_add(&v, &p, &e->unk30);
                    vec_copy(&m->r[2], &d);
                    e->unk6 = RAD2U16(func_09CA2598_game_sub(d.x, d.z));
                    e->unk4 = RAD2U16(-func_09CA2598_game_sub(d.y, func_09CA2570_game_sub(d.x * d.x + d.z * d.z)));
                    e->unk4 += 0xF000;
                    break;
                case 0xF:
                case 0x11:
                case 0x2C:
                case 0x2D:
                    this->func_09CA58C8_game_sub(e);
                    break;
                case 0x13:
                    this->func_09CA5EE8_game_sub(e);
                    break;
                case 0x1D:
                    this->func_09CA60A8_game_sub(e);
                    break;
                case 0x22:
                    m = func_08865F68(this->unkC, 0xE);
                    v.x = 0.0f;
                    v.y = 0.0f;
                    v.z = 0.0f;
                    vec_xform(m, &v);
                    p.x = m->r[3].x;
                    p.y = m->r[3].y;
                    p.z = m->r[3].z;
                    vec_add(&v, &p, &e->unk30);
                    break;
                }
            }
        keys:
            switch (this->unk24) {
            case 0x19:
                t = (f32)((this->unk38 & 3) + 1);
                break;
            default:
                t = (f32)e->unk2;
                break;
            }
            if (e->unk11) {
                char *k = D_09CF5750_game_sub[ka];
                ka++;
                func_08852200(D_089CC438, k, &e->unk40, t);
            } else {
                char *k = D_09CF5750_game_sub[ka];
                ka++;
                func_08852114(D_089CC438, k, &e->unk40, t);
            }
            h = e->unk2;
            switch (e->unk10) {
            case 0: {
                char *k = D_09CF5750_game_sub[ka];
                ka++;
                func_08852618(D_089CC438, k, &alpha, (f32)h);
                (*(Col *)&e->unk20).w = ((u8)(u32)(255.0f * alpha) << 24) | 0xFFFFFF;
                break;
            }
            case 1: {
                char *k = D_09CF5978_game_sub[kb];
                kb++;
                func_088522CC(D_089CC438, k, h, &(*(Col *)&e->unk20));
                break;
            }
            case 2: {
                char *k = D_09CF5978_game_sub[kb];
                kb++;
                func_088522CC(D_089CC438, k, h, &(*(Col *)&e->unk20));
                func_09C34320_game_sub(D_09D19760_game_sub, &col);
                (*(Col *)&e->unk20).c.b0 = col.c.b0;
                (*(Col *)&e->unk20).c.b1 = col.c.b1;
                (*(Col *)&e->unk20).c.b2 = col.c.b2;
                break;
            }
            }
        upd:
            switch (this->unk24) {
            case 1:
                switch (e->unk0) {
                case 4:
                    e->unk30.y += 6.0f;
                    break;
                }
                break;
            case 4:
                e->unk30.x += 15.0f * this->unk10.x;
                e->unk30.y += 15.0f * this->unk10.y;
                e->unk30.z += 15.0f * this->unk10.z;
                break;
            case 5:
            case 6:
            case 41:
                switch (e->unk0) {
                case 0:
                    break;
                case 1:
                default:
                    e->unk18 += -2.5f;
                    e->unk30.y += e->unk18;
                    break;
                }
                break;
            case 7:
            case 13:
                if (e->unk0 != 0) {
                    v.x = 0.0f;
                    v.y = 0.0f;
                    v.z = e->unk18;
                    vec_rot_x(&v, ANG(e->unk4));
                    vec_rot_y(&v, ANG(e->unk6));
                    vec_add(&v, &e->unk30, &e->unk30);
                }
                break;
            case 8:
            case 42:
                switch (e->unk0) {
                case 2:
                    switch (this->unk24) {
                    case 8:
                        e->unk18 += -1.0f;
                        break;
                    case 42:
                        e->unk18 += -2.0f;
                        break;
                    }
                    e->unk30.y += e->unk18;
                    break;
                }
                break;
            case 9:
            case 43:
                switch (e->unk0) {
                case 0:
                    switch (this->unk24) {
                    case 43:
                        e->unk18 += -1.4f;
                        e->unk30.y += e->unk18;
                        break;
                    }
                    break;
                case 1:
                    switch (this->unk24) {
                    case 9:
                        e->unk18 += -1.0f;
                        break;
                    case 43:
                        e->unk18 += -2.0f;
                        break;
                    }
                    e->unk30.y += e->unk18;
                    break;
                }
                break;
            case 10:
            case 18:
                switch (e->unk0) {
                case 2:
                    v.x = 0.0f;
                    v.y = 0.0f;
                    v.z = e->unk18;
                    vec_rot_x(&v, ANG(this->unk464));
                    vec_rot_y(&v, ANG(e->unk6));
                    e->unk30.x += v.x;
                    e->unk30.y += v.y;
                    e->unk30.z += v.z;
                    break;
                }
                break;
            case 12:
                switch (e->unk0) {
                case 0:
                    vec_copy(&save, &e->unk30);
                    e->unk6 = ang;
                    break;
                case 1:
                    if (this->unk40 != 0) {
                        continue;
                    }
                    break;
                case 2:
                default:
                    if (this->unk40 != 0) {
                        continue;
                    }
                    e->unk18 *= 0.9f;
                    v.x = 0.0f;
                    v.y = 0.0f;
                    v.z = e->unk18;
                    vec_rot_y(&v, ANG(e->unk6));
                    e->unk30.x += v.x;
                    e->unk30.y += 10.0f * this->unk3C;
                    e->unk30.z += v.z;
                    break;
                }
                break;
            case 14:
                switch (e->unk0) {
                case 2:
                case 3:
                    v.x = 0.0f;
                    v.y = 0.0f;
                    v.z = e->unk18;
                    vec_rot_y(&v, ANG(e->unk6));
                    e->unk30.x += v.x;
                    e->unk30.z += v.z;
                    break;
                }
                break;
            case 15:
            case 17:
            case 44:
            case 45:
                switch (e->unk0) {
                case 3:
                    e->unk18 += -2.0f;
                    e->unk30.y += e->unk18;
                    break;
                case 4:
                case 5:
                    e->unk1C += -8.0f;
                    v.x = 0.0f;
                    v.y = e->unk1C;
                    v.z = e->unk18;
                    vec_rot_y(&v, ANG(this->unk3A + (e->unk1 << 14)));
                    e->unk30.x += v.x;
                    e->unk30.y += v.y;
                    e->unk30.z += v.z;
                    break;
                case 6:
                case 7:
                    e->unk18 *= 0.95f;
                    v.x = 0.0f;
                    v.y = 0.0f;
                    v.z = e->unk18;
                    vec_rot_y(&v, ANG(e->unk6));
                    e->unk30.x += v.x;
                    e->unk30.y += 8.0f * this->unk3C;
                    e->unk30.z += v.z;
                    break;
                }
                break;
            case 16:
                if (e->unk0 != 0) {
                    e->unk18 *= 0.9f;
                    v.x = 0.0f;
                    v.y = 0.0f;
                    v.z = e->unk18;
                    vec_rot_y(&v, ANG(e->unk6));
                    e->unk30.x += v.x;
                    e->unk30.y += 10.0f * this->unk3C;
                    e->unk30.z += v.z;
                }
                break;
            case 19:
                if (e->unk0 != 0) {
                    e->unk18 *= 0.95f;
                    v.x = 0.0f;
                    v.y = 0.0f;
                    v.z = e->unk18;
                    vec_rot_y(&v, ANG(e->unk6));
                    e->unk30.x += v.x;
                    e->unk30.y += 3.0f * e->unk14;
                    e->unk30.z += v.z;
                }
                break;
            case 20:
            case 21:
                e->unk30.y += 5.0f * e->unk14;
                break;
            case 22:
                e->unk18 += -2.0f;
                e->unk30.y += e->unk18;
                break;
            case 24:
                vec_copy(&this->unk10, &e->unk30);
                break;
            case 25:
                vec_copy(&this->unk10, &e->unk30);
                e->unk6 = this->unk3A;
                e->unk14 += 0.01f * (1.0f - e->unk14);
                if (e->unk14 > 1.0f) {
                    e->unk14 = 1.0f;
                }
                break;
            case 27:
                v.x = 0.0f;
                v.y = 0.0f;
                v.z = -7.5f;
                vec_rot_x(&v, ANG(this->unk464));
                vec_rot_y(&v, ANG(this->unk3A));
                e->unk30.x += v.x;
                e->unk30.y += v.y;
                e->unk30.z += v.z;
                break;
            case 28:
                if (e->unk2 < 11) {
                    v.x = 0.0f;
                    v.y = 0.0f;
                    v.z = 25.0f * e->unk14;
                    vec_rot_x(&v, ANG(this->unk464));
                    vec_rot_y(&v, ANG(this->unk3A));
                    e->unk30.x += v.x;
                    e->unk30.y += v.y;
                    e->unk30.z += v.z;
                } else {
                    *(u16 *)&e->unkE = 0;
                }
                break;
            case 29:
                switch (e->unk0) {
                case 0:
                    vec_copy(&save, &e->unk30);
                    break;
                case 1:
                    vec_copy(&save, &e->unk30);
                    e->unk6 = ang;
                    break;
                case 2:
                case 3:
                default:
                    e->unk30.y += e->unk18;
                    break;
                }
                break;
            case 30:
                switch (e->unk0) {
                case 0:
                case 1:
                case 2:
                case 3:
                    if (e->unk0 < 2) {
                        e->unk1C -= 3.0f;
                    } else {
                        e->unk1C -= 1.5f;
                    }
                    e->unk18 *= 0.95f;
                    d.x = 0.0f;
                    d.y = e->unk1C;
                    d.z = e->unk18;
                    vec_rot_y(&d, ANG(this->unk3A + e->unkC));
                    e->unk30.x += d.x;
                    e->unk30.y += d.y;
                    e->unk30.z += d.z;
                    break;
                case 4:
                case 5:
                case 6:
                    e->unk30.y = 100.0f + this->unk10.y;
                    break;
                }
                break;
            case 31:
                e->unk18 -= 2.0f;
                e->unk30.y += e->unk18;
                break;
            case 32:
                switch (e->unk0) {
                case 2:
                    v.x = 0.0f;
                    v.y = 3.0f - 2.5f * (f32)e->unk2;
                    v.z = e->unk18;
                    vec_rot_y(&v, ANG(e->unk1 << 14));
                    e->unk30.x += v.x;
                    e->unk30.y += v.y;
                    e->unk30.z += v.z;
                }
                break;
            case 33:
                switch (e->unk0) {
                case 0:
                    v.x = 0.0f;
                    v.y = 12.0f - (f32)e->unk2;
                    v.z = e->unk18;
                    vec_rot_y(&v, ANG(e->unk1 << 14));
                    e->unk30.x += v.x;
                    e->unk30.y += v.y;
                    e->unk30.z += v.z;
                }
                break;
            case 34:
                if (this->unk2B == 0) {
                    e->unk18 -= 4.0f;
                } else {
                    e->unk18 -= 6.0f;
                }
                e->unk30.y += e->unk18;
                if (e->unk30.y < this->unk10.y) {
                    e->unk2 = lim;
                    func_09ACB3E0(pl, 0x32, D_089AA1C8[pl->unk1E8], func_08866284(this->unkC),
                                  (u8)((this->unk20 & 0xFF000000) >> 24), &e->unk30, 3);
                    continue;
                }
                break;
            case 39:
                e->unk30.y += 15.0f * this->unk3C;
                break;
            case 38:
            case 40:
                vec_copy(&this->unk10, &e->unk30);
                break;
            case 0:
            case 2:
            case 3:
            case 11:
            case 23:
            case 26:
            case 35:
            case 36:
            case 37:
                break;
            }
            { s32 dd = *(u16 *)&e->unkA; e->unk4 += dd; }
            { s32 dd = e->unkC; e->unk6 += dd; }
            { s32 dd = *(u16 *)&e->unkE; e->unk8 += dd; }
            if (e->unk50 != 0) {
                vec_copy(&e->unk30, &e->unk50->unk10);
                e->unk50->unk4 &= ~4;
            }
        }
    }
}
}
#undef ANG
#undef RAD2U16
#pragma pop

/* ---- func_09CA2570_game_sub ---- */
#pragma push
/* unit_09CA2570: func_09CA2570_game_sub (game_sub.ovl, ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

typedef float f32;

extern "C" {
static f32 func_09CA2570_game_sub(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vsqrt.s S000, S000
        sv.s S000, 0(pr)
    }
    return r;
}
}
#pragma pop

/* ---- func_09CA2598_game_sub ---- */
#pragma push
/* unit_09CA2598: 0x09CA2598-0x09CA2708, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA2598_game_sub.
 */

/* func_09CA2598_game_sub (game_sub.ovl, ULES01213)
 *
 * atan2(y, x) on the VFPU (same asm block as the atan2 helper of
 * unit_09C42CA0, here as a function of its own).
 */

typedef float f32;

/* The compiler's assembler has no syntax for these prefixes and constant. */
#define VPFXS_ABS .word 0xDC000FE4
#define VPFXS_TWO .word 0xDC00F0AA
#define VPFXS_NEG_Y .word 0xDC0200E4
#define VPFXT_ABS .word 0xDD000FE4
#define VPFXT_HALF .word 0xDD00F0FF
#define VPFXD_SAT_Y .word 0xDE000004
#define VFIM_S010_M1 .word 0xDF81BC00

extern "C" {
static f32 func_09CA2598_game_sub(f32 y, f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *py = &y;
    f32 *px = &x;
    asm {
        .set noreorder
        lv.s S000, 0(py)
        lv.s S001, 0(px)
        vcmp.p es, C000, C000
        bvt 4, special
        vzero.s S002
        vcmp.s ge, S001, S002
        vcst.s S010, VFPU_PI
        vcmovt.s S010, S002, 0
        vcmp.s ez, S000, S000
        bvt 0, done
        vcst.s S002, VFPU_PI_2
        vrcp.s S003, S001
        vmul.s S003, S000, S003
        vcmp.s en, S003, S003
        bvt 0, done
        vmov.s S010, S003
        vcmp.s es, S003, S003
        bvtl 0, quadrant
        vsgn.s S010, S000
        vmul.s S011, S003, S003
        vcmp.s es, S011, S011
        bvt 0, overflow
        vone.s S003
        VPFXS_ABS
        vcmp.s lt, S010, S003
        vadd.s S003, S011, S003
        bvfl 0, steep
        vrcp.s S003, S003
        vrsq.s S003, S003
        vmul.s S010, S010, S003
        b quadrant
        vasin.s S010, S010
    special:
        vcmp.p en, C000, C000
        VFIM_S010_M1
        bvt 4, done
        vrsq.s S010, S010
        vcmp.p ei, C000, C000
        bvt 5, both_inf
        nop
        vi2f.s S000, S000, 0
        VPFXT_HALF
        vadd.s S000, S000, S000
        vsgn.s S000, S000
        vcst.s S002, VFPU_PI_2
        bvt 0, finish
        vone.s S010
        vzero.s S003
        vcmp.s ge, S001, S003
        vcmovt.s S010, S003, 0
        b finish
        vcst.s S002, VFPU_PI
    both_inf:
        vsgn.p C000, C000
        VPFXS_TWO
        vsub.s S010, S010, S001
        b finish
        vcst.s S002, VFPU_PI_4
    overflow:
        vsgn.s S000, S000
        vcst.s S002, VFPU_PI_2
        bvt 0, finish
        vone.s S010
        vsgn.s S011, S001
        b finish
        vsub.s S010, S010, S011
    steep:
        vmul.s S003, S011, S003
        vpfxd [0:1],[0:1],[0:1],[0:1]
        vocp.s S003, S003
        vsqrt.s S003, S003
        vasin.s S003, S003
        vocp.s S010, S003
    quadrant:
        VPFXD_SAT_Y
        VPFXS_NEG_Y
        vsgn.p C000, C000
        vcmp.s ez, S001, S001
        bvt 0, finish
        nop
        VPFXS_TWO
        VPFXT_ABS
        vsub.s S010, S010, S010
    finish:
        VPFXS_ABS
        vmul.s S010, S010, S000
        vmul.s S010, S010, S002
    done:
        sv.s S010, 0(pr)
    }
    return r;
}
}
#undef VPFXS_ABS
#undef VPFXS_TWO
#undef VPFXS_NEG_Y
#undef VPFXT_ABS
#undef VPFXT_HALF
#undef VPFXD_SAT_Y
#undef VFIM_S010_M1
#pragma pop

/* ---- func_09CA2708_game_sub ---- */
#pragma push
extern "C" {
/* unit_09CA2708: 0x09CA2708-0x09CA2770, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA2708_game_sub.
 */

/* func_09CA2708_game_sub: by the state byte at 0x24 (0 or 11), calls
 * func_09CA2770_game_sub or func_09CA27F0_game_sub on the object, then
 * func_09C56F68_game_sub(obj).
 */

void Unk089BDFD0::vfunc_24() {
    switch (this->unk24) {
    case 0:
    case 11:
        this->func_09CA2770_game_sub();
        break;
    default:
        this->func_09CA27F0_game_sub();
        break;
    }
    this->func_09C56F68_game_sub();
}

}

#pragma pop

/* ---- func_09CA2770_game_sub ---- */
#pragma push
extern "C" {
/* unit_09CA2770: 0x09CA2770-0x09CA27F0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA2770_game_sub.
 */

/* func_09CA2770_game_sub: walks the 0x80-byte records at 0x60 of p, as many
 * as the halfword of D_09CF5BA8_game_sub indexed by the byte at 0x24, and
 * passes each non-zero word at 0x14 of a record to func_09C33870_game_sub. */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern void func_09C33870_game_sub(Unk09D19760 *, s32, s32);

void Unk089BDFD0::func_09CA2770_game_sub()
{
    char *e;
    s32 i;
    s32 n;

    e = (char *)this + 0x60;
    n = D_09CF5BA8_game_sub[this->unk24];
    for (i = 0; i < n; i++, e += 0x80) {
        if (*(s32 *)(e + 0x14) != 0) {
            func_09C33870_game_sub(D_09D19760_game_sub, *(s32 *)(e + 0x14), 1);
        }
    }
}

}

#pragma pop

/* ---- func_09CA27F0_game_sub ---- */
#pragma push
extern "C" {
/* unit_09CA27F0: 0x09CA27F0-0x09CA2870, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA27F0_game_sub.
 */

/* func_09CA27F0_game_sub: walks the 0x60-byte records at 0x60 of p, as many
 * as the halfword of D_09CF5BA8_game_sub indexed by the byte at 0x24, and
 * passes each non-zero word at 0x50 of a record to func_09C33870_game_sub. */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef int s32;

void Unk089BDFD0::func_09CA27F0_game_sub()
{
    char *e;
    s32 i;
    s32 n;

    e = (char *)this + 0x60;
    n = D_09CF5BA8_game_sub[this->unk24];
    for (i = 0; i < n; i++, e += 0x60) {
        if (*(s32 *)(e + 0x50) != 0) {
            func_09C33870_game_sub(D_09D19760_game_sub, *(s32 *)(e + 0x50), 1);
        }
    }
}

}

#pragma pop

/* ---- func_09CA2870_game_sub ---- */
#pragma push
extern "C" {
/* unit_09CA2870: 0x09CA2870-0x09CA3938, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA2870_game_sub.
 */

/* func_09CA2870_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws one part of an effect: the 0x80-byte record selected by the byte at
 * +0x20 of the second argument (records from +0x60 of the first) gives scale,
 * angle and colour; kinds 0 and 11 aim the part at the origin (VFPU sqrt,
 * atan2, normalize and rotations). Names are hypotheses read from the code.
 * Optimized for speed. Matching notes: the pitch/yaw helpers wrap the
 * sqrt/atan2 inlines one level deeper (their temporaries sit below the
 * rotation temporaries); the matrix order goes through the `order` local;
 * the alpha factor is a u16 local (doubled 0x4F000000 compare) computed from
 * an f32 copy of h0; `mode` is set before the float24 value; both `% 15`
 * values are computed before the two GE stores.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern u32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09A4F0D0 *D_09A4F0D0;

extern s8 func_088DE060(Unk09A4F0D0 *, u8);
extern void func_08861E9C(Vec *scale, Vec *rot, Vec *trans, u16 order, Mtx *m);
extern void func_08861D7C(UnkObj_A_50 *arg0, UnkObj_A_70 *arg1, Mtx *arg2, s16 arg3, u16 arg4, Col arg5);

static inline f32 sqrt_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vsqrt.s S000, S000
        sv.s S000, 0(pr)
    }
    return r;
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

static inline void rot_x(Mtx *m, float ang) {
    float *pa = &ang;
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

static inline void rot_y(Mtx *m, float ang) {
    float *pa = &ang;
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

static inline void mul33(Mtx *dst, Mtx *a, Mtx *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
        sv.s S010, 0x10(dst)
        sv.s S011, 0x14(dst)
        sv.s S012, 0x18(dst)
        sv.s S020, 0x20(dst)
        sv.s S021, 0x24(dst)
        sv.s S022, 0x28(dst)
    }
}

/* The compiler's assembler has no syntax for these prefixes and constant. */
#undef VPFXS_ABS
#define VPFXS_ABS .word 0xDC000FE4
#undef VPFXS_TWO
#define VPFXS_TWO .word 0xDC00F0AA
#undef VPFXS_NEG_Y
#define VPFXS_NEG_Y .word 0xDC0200E4
#undef VPFXT_ABS
#define VPFXT_ABS .word 0xDD000FE4
#undef VPFXT_HALF
#define VPFXT_HALF .word 0xDD00F0FF
#undef VPFXD_SAT_Y
#define VPFXD_SAT_Y .word 0xDE000004
#undef VFIM_S010_M1
#define VFIM_S010_M1 .word 0xDF81BC00

static inline f32 atan2_vfpu(f32 y, f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *py = &y;
    f32 *px = &x;
    asm {
        .set noreorder
        lv.s S000, 0(py)
        lv.s S001, 0(px)
        vcmp.p es, C000, C000
        bvt 4, special
        vzero.s S002
        vcmp.s ge, S001, S002
        vcst.s S010, VFPU_PI
        vcmovt.s S010, S002, 0
        vcmp.s ez, S000, S000
        bvt 0, done
        vcst.s S002, VFPU_PI_2
        vrcp.s S003, S001
        vmul.s S003, S000, S003
        vcmp.s en, S003, S003
        bvt 0, done
        vmov.s S010, S003
        vcmp.s es, S003, S003
        bvtl 0, quadrant
        vsgn.s S010, S000
        vmul.s S011, S003, S003
        vcmp.s es, S011, S011
        bvt 0, overflow
        vone.s S003
        VPFXS_ABS
        vcmp.s lt, S010, S003
        vadd.s S003, S011, S003
        bvfl 0, steep
        vrcp.s S003, S003
        vrsq.s S003, S003
        vmul.s S010, S010, S003
        b quadrant
        vasin.s S010, S010
    special:
        vcmp.p en, C000, C000
        VFIM_S010_M1
        bvt 4, done
        vrsq.s S010, S010
        vcmp.p ei, C000, C000
        bvt 5, both_inf
        nop
        vi2f.s S000, S000, 0
        VPFXT_HALF
        vadd.s S000, S000, S000
        vsgn.s S000, S000
        vcst.s S002, VFPU_PI_2
        bvt 0, finish
        vone.s S010
        vzero.s S003
        vcmp.s ge, S001, S003
        vcmovt.s S010, S003, 0
        b finish
        vcst.s S002, VFPU_PI
    both_inf:
        vsgn.p C000, C000
        VPFXS_TWO
        vsub.s S010, S010, S001
        b finish
        vcst.s S002, VFPU_PI_4
    overflow:
        vsgn.s S000, S000
        vcst.s S002, VFPU_PI_2
        bvt 0, finish
        vone.s S010
        vsgn.s S011, S001
        b finish
        vsub.s S010, S010, S011
    steep:
        vmul.s S003, S011, S003
        vpfxd [0:1],[0:1],[0:1],[0:1]
        vocp.s S003, S003
        vsqrt.s S003, S003
        vasin.s S003, S003
        vocp.s S010, S003
    quadrant:
        VPFXD_SAT_Y
        VPFXS_NEG_Y
        vsgn.p C000, C000
        vcmp.s ez, S001, S001
        bvt 0, finish
        nop
        VPFXS_TWO
        VPFXT_ABS
        vsub.s S010, S010, S010
    finish:
        VPFXS_ABS
        vmul.s S010, S010, S000
        vmul.s S010, S010, S002
    done:
        sv.s S010, 0(pr)
    }
    return r;
}

#undef ANG
#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define TOU16(r) ((u16)(s32)(0.5f + 65536.0f * (r) / 6.2831855f))

#define GE_PUT(v) \
    *D_089CC000 = (v); \
    D_089CC000++

static inline u16 pitch(Vec *d) {
    return TOU16(atan2_vfpu(d->y, sqrt_vfpu(d->x * d->x + d->z * d->z)));
}

static inline u16 yaw(Vec *v) {
    return TOU16(atan2_vfpu(-v->z, v->x));
}

#define AIM(org, pos, rot) { \
    Vec d; \
    Vec v; \
    d.x = (org)->x - (pos)->x; \
    d.y = (org)->y - (pos)->y; \
    d.z = (org)->z - (pos)->z; \
    (rot)->x = ANG((u32)pitch(&d)); \
    v.x = (pos)->x - (org)->x; \
    v.y = 0.0f; \
    v.z = (pos)->z - (org)->z; \
    v.w = 0.0f; \
    vec_normalize(&v); \
    (rot)->y = ANG(yaw(&v) + 0x4000); \
}

#define FB16 fb = (f32)(p->unk2 & 0xF) / 16.0f

void Unk089BDFD0::func_09CA2870_game_sub(Unk09D19760_19BC0 *a1) {
    Col col;
    f32 fb2;
    f32 fb;
    Mtx m;
    Vec scale;
    Vec rot;
    Vec org;
    Unk089BDFD0_60_2 *p;
    u16 k;
    s16 mode;
    s32 order;
    Unk09D19760 *g;
    f32 s;
    s8 idx;
    char *tex;
    UnkObj_A_70 *pal;

    p = &this->unk60_2[a1->unk20];
    k = 1;
    idx = func_088DE060(D_09A4F0D0, this->unk460);
    g = D_09D19760_game_sub;
    tex = (char *)&g->unk194A0[(u8)idx];
    pal = &g->unk19A20[(u8)idx];
    s = this->func_09CA5D20_game_sub();
    scale.x = s * (p->unk30.x * p->unk10);
    scale.y = s * (p->unk30.y * p->unk10);
    scale.z = s * (p->unk30.z * p->unk10);
    switch (this->unk24) {
    case 0:
        rot.z = ANG((u32)p->unkA);
        order = 3;
        func_08861E9C(&scale, &rot, &a1->unk10, order, &m);
        {
            f32 h = p->unk0;
            u16 al = p->unk18_0[3] * (1.0f - 0.5f * (h / 8.0f));
            col.w = p->unk18;
            col.c.b3 = al;
        }
        if (p->unk4 < 0) {
            k = 2;
            switch (p->unk0) {
            case 0:
                org.z = 0.0f;
                org.y = 0.0f;
                org.x = 0.0f;
                AIM(&org, &p->unk60[0], &rot);
                rot_x(&m, rot.x);
                rot_y(&m, rot.y);
                mode = 2;
                FB16;
                GE_PUT((*(u32 *)&fb >> 8) | 0x4B000000);
                break;
            default:
                mul33(&m, &m, (Mtx *)D_089CBBE4->unkC80);
                fb2 = 0.25f * (f32)((p->unk2 % 15) & 3);
                fb = 0.25f * (f32)((p->unk2 % 15) >> 2);
                GE_PUT((*(u32 *)&fb2 >> 8) | 0x4A000000);
                GE_PUT((*(u32 *)&fb >> 8) | 0x4B000000);
                mode = 0;
                break;
            }
        } else {
            mul33(&m, &m, (Mtx *)D_089CBBE4->unkC80);
            mode = 1;
        }
        break;
    case 11:
        rot.z = ANG((u32)p->unkA);
        order = 3;
        func_08861E9C(&scale, &rot, &a1->unk10, order, &m);
        org.z = 0.0f;
        org.y = 0.0f;
        org.x = 0.0f;
        col.w = p->unk18;
        AIM(&org, &p->unk60[0], &rot);
        switch (p->unk0) {
        case 0:
            rot_x(&m, rot.x);
            rot_y(&m, rot.y);
            mode = 4;
            FB16;
            GE_PUT((*(u32 *)&fb >> 8) | 0x4B000000);
            k = 2;
            break;
        default:
            rot_x(&m, rot.x + ANG((u32)p->unk6));
            rot_y(&m, rot.y + ANG((u32)p->unk8));
            mode = 9;
            break;
        }
        break;
    }
    GE_PUT(0xE7000001);
    func_08861D7C((UnkObj_A_50 *)tex, pal, &m, mode, k, col);
    GE_PUT(0xE7000000);
    GE_PUT(0x4A000000);
    GE_PUT(0x4B000000);
}

}

#undef VPFXS_ABS
#undef VPFXS_TWO
#undef VPFXS_NEG_Y
#undef VPFXT_ABS
#undef VPFXT_HALF
#undef VPFXD_SAT_Y
#undef VFIM_S010_M1
#undef ANG
#undef TOU16
#undef GE_PUT
#undef AIM
#undef FB16
#pragma pop

/* ---- func_09CA3938_game_sub ---- */
#pragma push
extern "C" {
/* unit_09CA3938: 0x09CA3938-0x09CA4D90, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA3938_game_sub.
 */

/* func_09CA3938_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws one part of a model: the 0x60-byte record selected by the byte at
 * +0x20 of the second argument (records from +0x60 of the first) gives a
 * scale vector, three angles, a colour and a sub-kind; a per-kind table
 * (D_09CF5D28_game_sub) gives the draw mode, whose bit 0x8000 selects the
 * model through func_088DE060. A switch on the kind byte at +0x24 (jump
 * table) sets the rotation order, the matrix selector, the colour and GE
 * float24 values; the matrix is built with func_08861E9C, optionally
 * multiplied by a 3x3 matrix of D_089CBBE4, and the model is drawn with
 * func_08861D7C. Field names are hypotheses read from the code.
 * Owns two jump tables: jtbl_09CFAFD8_game_sub (inner switch of kinds
 * 15/17/44/45, 9 words, 0x24 bytes; the original has a zero padding word
 * after it at 0x09CFAFFC) and jtbl_09CFB000_game_sub (switch on the kind,
 * 46 words, 0xB8 bytes).
 * Optimized for speed. Matching notes: case groups sharing one body (`case 1:
 * case 2:`, `case 2: case 3: default:`) where the original threads a
 * `beql` with a literal copy of the body's first instruction; `case 0:
 * default:` for the first-listed default of kind 1 (keeps the compare
 * constants from being reused as `andi` copies); default listed first where
 * its block follows the compares; GE value pairs computed from the field
 * read twice (one load, CSE'd) before both stores; `(s32)((u32)b >> 2)` for
 * `srl`; `(h & 0xFF)` for a signed int-to-float conversion; declaration
 * order of the register locals (order, matsel, k first) and statement order
 * of the prologue searched.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern u16 *D_09CF5D28_game_sub[];
extern s16 D_09CF4E18_game_sub[];
extern s16 D_09CF5128_game_sub[];

static inline void mul33_3938(Mtx *dst, Mtx *a, char *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
        sv.s S010, 0x10(dst)
        sv.s S011, 0x14(dst)
        sv.s S012, 0x18(dst)
        sv.s S020, 0x20(dst)
        sv.s S021, 0x24(dst)
        sv.s S022, 0x28(dst)
    }
}

#undef ANG
#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

#define GE_F(cmd, f) \
    *D_089CC000 = (*(u32 *)&(f) >> 8) | (cmd); \
    D_089CC000 += 1

void Unk089BDFD0::func_09CA3938_game_sub(Unk09D19760_19BC0 *arg1) {
    u16 order;
    u8 matsel;
    u16 k;
    Col col;
    Col col2;
    f32 fb2;
    f32 fb;
    Mtx m;
    Vec scale;
    Vec rot;
    Unk089BDFD0_60 *e;
    UnkObj_A_50 *mdl;
    char *tex;
    s16 mode;
    u16 flags;
    s8 r;
    f32 a;
    u16 *tbl;

    e = &this->unk60[arg1->unk20];
    matsel = 1;
    k = matsel;
    tbl = D_09CF5D28_game_sub[this->unk24];
    flags = tbl[e->unk0];
    mode = flags & ~0x8000;
    if (flags & 0x8000) {
        r = func_088DE060(D_09A4F0D0, this->unk460);
        if (r == -1) {
            return;
        }
        mdl = &D_09D19760_game_sub->unk194A0[(u8)r];
        tex = (char *)&D_09D19760_game_sub->unk19A20[(u8)r];
    } else {
        mdl = &D_09D19760_game_sub->unk19040[0];
        tex = (char *)&D_09D19760_game_sub->unk19460[0];
    }
    col.w = e->unk20;
    switch (this->unk24) {
    case 0:
    case 11:
        break;
    case 1:
        switch (e->unk0) {
        case 0:
        default:
            k = 2;
            order = 3;
            break;
        case 1:
            k = 2;
            order = 0;
            break;
        case 2:
            k = 2;
            order = 6;
            matsel = 0;
            fb = (e->unk2 & 0x7F) / 128.0f;
            GE_F(0x4B000000, fb);
            break;
        case 3:
            order = 3;
            k = 2;
            fb2 = 0.25f * ((e->unk2 >> 1) & 3);
            fb = 0.25f * (e->unk2 >> 3);
            GE_F(0x4A000000, fb2);
            GE_F(0x4B000000, fb);
            break;
        case 4:
            order = 3;
            break;
        }
        break;
    case 2:
        k = 2;
        switch (e->unk0) {
        default:
            order = 6;
            matsel = 0;
            break;
        case 1:
        case 2:
            order = 3;
            break;
        }
        break;
    case 3:
        k = 2;
        order = 7;
        fb = (this->unk38 & 0x1F) / 32.0f;
        matsel = 0;
        GE_F(0x4B000000, fb);
        break;
    case 4:
        k = 2;
        order = 3;
        break;
    case 5:
    case 6:
    case 41:
        switch (e->unk0) {
        case 0:
            order = 2;
            matsel = 0;
            break;
        case 1:
        default:
            order = 3;
            break;
        }
        break;
    case 7:
    case 13:
        order = 3;
        if (this->unk2A == 0) {
            k = 2;
        }
        break;
    case 8:
    case 42:
        switch (e->unk0) {
        case 0:
            matsel = 0;
            order = 7;
            break;
        default:
            order = 3;
            break;
        }
        break;
    case 9:
        order = 3;
        switch (e->unk0) {
        case 1:
        case 2:
            k = 2;
            break;
        }
        break;
    case 10:
    case 18:
        switch (e->unk0) {
        case 0:
        case 2:
            matsel = 0;
            order = 7;
            k = 2;
            break;
        }
        break;
    case 12:
        func_09C34320_game_sub(D_09D19760_game_sub, &col2);
        a = col2.c.b3 / 255.0f;
        switch (e->unk0) {
        case 0:
            k = 2;
            matsel = 0;
            order = 7;
            break;
        case 1:
            matsel = 0;
            order = 7;
            col.w = col2.w;
            col.c.b3 = (u32)(a * e->unk20_0[3]);
            break;
        case 2:
        default:
            col.w = col2.w;
            order = 3;
            col.c.b3 = (u32)(a * e->unk20_0[3]);
            break;
        }
        break;
    case 14:
        func_09C34320_game_sub(D_09D19760_game_sub, &col2);
        a = col2.c.b3 / 255.0f;
        col.w = col2.w;
        col.c.b3 = (u32)(a * e->unk20_0[3]);
        matsel = 2;
        switch (e->unk0) {
        case 0:
            order = 3;
            break;
        case 1:
            order = 0;
            fb2 = 0.125f * (e->unk1 & 3);
            GE_F(0x4A000000, fb2);
            break;
        case 2:
        case 3:
        default:
            order = 3;
            break;
        }
        break;
    case 15:
    case 17:
    case 44:
    case 45:
        func_09C34320_game_sub(D_09D19760_game_sub, &col2);
        a = col2.c.b3 / 255.0f;
        col.w = col2.w;
        col.c.b3 = (u32)(a * e->unk20_0[3]);
        fb2 = 0.0f;
        switch (e->unk0) {
        case 0:
            matsel = 2;
            order = 3;
            break;
        case 1:
            matsel = 0;
            order = 2;
            break;
        case 2:
            fb2 = 0.125f * (e->unk1 & 3);
            matsel = 2;
            order = 0;
            break;
        case 3:
            fb2 = 0.125f * (e->unk1 & 3);
            matsel = 0;
            order = 6;
            break;
        case 4:
        case 5:
            matsel = 0;
            order = 6;
            break;
        case 6:
        case 7:
            order = 3;
            break;
        case 8:
        default:
            matsel = 0;
            order = 7;
            break;
        }
        GE_F(0x4A000000, fb2);
        break;
    case 16:
        func_09C34320_game_sub(D_09D19760_game_sub, &col2);
        a = col2.c.b3 / 255.0f;
        col.w = col2.w;
        col.c.b3 = (u32)(a * e->unk20_0[3]);
        switch (e->unk0) {
        case 0:
            matsel = 0;
            order = 2;
            break;
        case 1:
            matsel = 1;
            order = 3;
            break;
        }
        break;
    case 19:
        switch (e->unk0) {
        case 0:
            order = 2;
            matsel = 0;
            func_09C34320_game_sub(D_09D19760_game_sub, &col2);
            a = col2.c.b3 / 255.0f;
            col.w = col2.w;
            col.c.b3 = (u32)(a * e->unk20_0[3]);
            break;
        case 1:
        case 2:
            if (e->unk1 != 0) {
                fb2 = 0.5f;
                fb = 0.75f;
                GE_F(0x4A000000, fb2);
                GE_F(0x4B000000, fb);
            }
            matsel = 1;
            order = 3;
            break;
        default:
            return;
        }
        break;
    case 20:
    case 21:
        if (e->unk1 != 0) {
            fb2 = 0.5f;
            fb = 0.75f;
            GE_F(0x4A000000, fb2);
            GE_F(0x4B000000, fb);
        }
        matsel = 1;
        order = 3;
        break;
    case 22:
        matsel = 1;
        order = 3;
        break;
    case 23:
        matsel = 0;
        order = 2;
        break;
    case 24:
        order = 2;
        matsel = 0;
        k = order;
        break;
    case 25:
        if (this->unk38 < 10) {
            a = this->unk38 / 10.0f;
        } else {
            a = 1.0f;
        }
        col.w = e->unk20;
        col.c.b3 = (u32)(a * e->unk20_0[3]);
        switch (e->unk0) {
        case 0:
            matsel = 0;
            order = 7;
            fb2 = 1.0f - (this->unk38 & 0xFF) / 256.0f;
            GE_F(0x4A000000, fb2);
            break;
        case 1:
            matsel = 1;
            order = 3;
            break;
        default:
            return;
        }
        k = 2;
        break;
    case 26:
        switch (e->unk0) {
        case 0:
            matsel = 1;
            order = 3;
            break;
        case 1:
        case 2:
            matsel = 0;
            order = 7;
            break;
        default:
            return;
        }
        k = 2;
        break;
    case 27:
        matsel = 1;
        order = 3;
        k = 2;
        break;
    case 28:
        matsel = 1;
        order = 3;
        if (e->unk20_0[3] != 0xFF) {
            fb2 = 0.75f;
            GE_F(0x4A000000, fb2);
        }
        break;
    case 29:
        switch (e->unk0) {
        case 0:
        case 1:
            matsel = 0;
            order = 7;
            k = 2;
            break;
        case 2:
            order = 3;
            matsel = 1;
            break;
        case 3:
        default:
            matsel = 0;
            order = 4;
            k = 2;
            fb = e->unk0 / (f32)D_09CF4E18_game_sub[e->unk0];
            GE_F(0x4B000000, fb);
            break;
        }
        break;
    case 30:
        order = 3;
        k = 2;
        if (e->unk0 >= 4) {
            fb2 = 0.25f * (e->unk1 & 3);
            fb = 0.25f * (s32)((u32)e->unk1 >> 2);
            GE_F(0x4A000000, fb2);
            GE_F(0x4B000000, fb);
        }
        break;
    case 31:
        matsel = 1;
        order = 3;
        break;
    case 32:
        switch (e->unk0) {
        case 0:
            order = 2;
            matsel = 0;
            if (e->unk2 > 0) {
                fb = 0.125f * (e->unk2 - 1) / (D_09CF5128_game_sub[e->unk0] - 1);
                GE_F(0x4B000000, fb);
            }
            break;
        case 1:
            order = 2;
            matsel = 0;
            break;
        case 2:
            order = 3;
            matsel = 1;
            break;
        case 3:
            matsel = 2;
            break;
        default:
            return;
        }
        break;
    case 33:
        switch (e->unk0) {
        case 0:
            matsel = 1;
            order = 3;
            break;
        case 1:
            matsel = 0;
            order = 7;
            break;
        case 2:
            k = 2;
            matsel = 1;
            order = 3;
            break;
        default:
            return;
        }
        break;
    case 34:
    case 35:
        matsel = 2;
        break;
    case 36:
        matsel = 0;
        k = 2;
        order = 7;
        break;
    case 37:
        k = 2;
        switch (e->unk0) {
        case 0:
            matsel = 1;
            break;
        case 1:
        case 2:
            matsel = 0;
            order = 4;
            break;
        default:
            return;
        }
        break;
    case 38:
        k = 2;
        switch (e->unk0) {
        case 0:
            matsel = 1;
            break;
        case 1:
        case 2:
            matsel = 0;
            order = 7;
            fb = 0.1875 * (e->unk2 / 30.0f);
            GE_F(0x4B000000, fb);
            break;
        default:
            return;
        }
        break;
    case 39:
        k = 2;
        order = 3;
        matsel = 1;
        break;
    case 40:
        k = 2;
        order = 6;
        matsel = 0;
        fb = 0.25 * (e->unk2 / 8.0f);
        GE_F(0x4B000000, fb);
        break;
    case 43:
        order = 3;
        switch (e->unk0) {
        case 1:
        case 2:
            k = 1;
            break;
        }
        break;
    }
    scale.x = e->unk40.x * e->unk14;
    scale.y = e->unk40.y * e->unk14;
    scale.z = e->unk40.z * e->unk14;
    rot.x = ANG(e->unk4);
    rot.y = ANG(e->unk6);
    rot.z = ANG(e->unk8);
    func_08861E9C(&scale, &rot, &arg1->unk10, order, &m);
    switch (matsel) {
    case 0:
        break;
    case 1:
        mul33_3938(&m, &m, (char *)D_089CBBE4->unkC80);
        break;
    case 2:
        mul33_3938(&m, &m, (char *)D_089CBBE4->unkCC0);
        break;
    }
    *D_089CC000 = 0xE7000001;
    D_089CC000 += 1;
    func_08861D7C(mdl, (UnkObj_A_70 *)tex, &m, mode, k, col);
    *D_089CC000 = 0xE7000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
}

}

#undef ANG
#undef GE_F
#pragma pop

/* ---- func_09CA4D90_game_sub ---- */
#pragma push
extern "C" {
/* func_09CA4D90_game_sub: for each of the D_09CF5BA8_game_sub[kind]
 * slots (0x80 bytes apart from obj + 0x60), calls
 * func_0884CBD8(D_089CBFFC, 7, o, o + 0x10, 0) on the non-null object o
 * at slot + 0x14 whose flags at + 0x4 lack bit 0x4. */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef short s16;

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void Unk089BDFD0::func_09CA4D90_game_sub() {
    s32 i;
    char *p;
    s32 n;
    UnkObj_A *o;

    n = D_09CF5BA8_game_sub[this->unk24];
    p = (char *)this + 0x60;
    for (i = 0; i < n; i++, p += 0x80) {
        o = (UnkObj_A *)(*(char **)(p + 0x14));
        if (o != 0 && (s32)((o->unk4 & 4) != 0) == 0) {
            func_0884CBD8(D_089CBFFC, 7, o, (char *)o->unk10, 0);
        }
    }
}

}

#pragma pop

/* ---- func_09CA4E28_game_sub ---- */
#pragma push
extern "C" {
/* func_09CA4E28_game_sub: for each of the D_09CF5BA8_game_sub[kind]
 * slots (0x60 bytes apart from obj + 0x60), calls
 * func_0884CBD8(D_089CBFFC, 7, o, o + 0x10, 0) on the non-null object o
 * (at slot + 0x50) whose flags at + 0x4 lack bit 0x4. */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef short s16;

void Unk089BDFD0::func_09CA4E28_game_sub() {
    s32 i;
    char *p;
    s32 n;
    UnkObj_A *o;

    n = D_09CF5BA8_game_sub[this->unk24];
    p = (char *)this + 0x60;
    for (i = 0; i < n; i++, p += 0x60) {
        o = (UnkObj_A *)(*(char **)(p + 0x50));
        if (o != 0 && (s32)((o->unk4 & 4) != 0) == 0) {
            func_0884CBD8(D_089CBFFC, 7, o, (char *)o->unk10, 0);
        }
    }
}

}

#pragma pop

/* ---- func_09CA4EC0_game_sub ---- */
#pragma push
extern "C" {
typedef float f32;
/* func_09CA4EC0_game_sub (game_sub.ovl, ULES01213) */
#pragma optimize_for_size off

typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

#undef ANG
#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#undef RAD2U16
#define RAD2U16(r) ((s32)(0.5f + 65536.0f * (r) / 6.2831855f) & 0xFFFF)

void Unk089BDFD0::func_09CA4EC0_game_sub(Unk089BDFD0_60_2 *e, Unk089BDFD0_60_2 *prev, Mtx *m, Vec *dir, s32 shift) {
    Vec d;
    u32 yaw;
    f32 speed;
    s16 i;
    s16 h;

    switch (e->unk0) {
    case 0:
        e->unk20.x = m->r[3].x;
        e->unk20.y = m->r[3].y;
        e->unk20.z = m->r[3].z;
        vec_copy(&m->r[2], &d);
        yaw = RAD2U16(func_09CA2598_game_sub(d.x, d.z));
        func_09CA2598_game_sub(d.y, func_09CA2570_game_sub(d.x * d.x + d.z * d.z));
        dir->x = 0.0f;
        dir->y = 0.0f;
        dir->z = 1.0f;
        vec_rot_x(dir, ANG((u32)this->unk464));
        vec_rot_y(dir, ANG(yaw));
        e->unk40[0].x = e->unk20.x + 150.0f * dir->x;
        e->unk40[0].y = e->unk20.y + 150.0f * dir->y;
        e->unk40[0].z = e->unk20.z + 150.0f * dir->z;
        return;
    case 1:
        speed = 300.0f * this->func_09CA5D20_game_sub();
        break;
    default:
        h = this->unk38;
        if (h < 0) {
            speed = 0.0f;
        } else if (h < 15) {
            speed = 100.0f * ((f32)h / 15.0f);
        } else {
            speed = 100.0f;
        }
        break;
    }
    if ((s16)shift == 0) {
        for (i = 0; i < 2; i++) {
            vec_copy(dir, &e->unk60[i]);
            vec_copy(&prev->unk20, &e->unk40[i]);
        }
    } else {
        for (i = 0; i < 1; i++) {
            if (e->unk0 == 1) {
                vec_copy(dir, &e->unk60[i]);
                vec_copy(&prev->unk20, &e->unk40[i]);
            } else {
                vec_copy(&e->unk60[i + 1], &e->unk60[i]);
                vec_copy(&e->unk40[i + 1], &e->unk40[i]);
            }
        }
        vec_copy(dir, &e->unk60[1]);
        vec_copy(&prev->unk20, &e->unk40[1]);
    }
    e->unk20.x = e->unk40[0].x + e->unk60[0].x * speed;
    e->unk20.y = e->unk40[0].y + e->unk60[0].y * speed;
    e->unk20.z = e->unk40[0].z + e->unk60[0].z * speed;
}

}

#undef ANG
#undef RAD2U16
#pragma pop
