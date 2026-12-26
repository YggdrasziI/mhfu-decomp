/* unit_09CAA7C8: 0x09CAA7C8-0x09CAC9A8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAA7C8_game_sub.
 */
#include "unk_lists.h"
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09CAA7C8_game_sub (game_sub.ovl, ULES01213)
 *
 * Per-frame update of an effect object driven by a state byte (0..6): a set
 * of particles (stride 0x30 at +0xB0) animated by key tracks
 * (func_08852114 / func_088522CC), positions transformed by the matrix at
 * +0x60, and at the end of each state a pointer-to-member constant stored.
 * Field names are hypotheses read from the code.
 *
 * Owns three jump tables (.rodata: 0x09CFB1E0, 8 words; 0x09CFB200, 11 words
 * + pad; 0x09CFB230, 7 words + pad) and seven pointer-to-member constants
 * {0, 0x24, 0} = &Unk09D19760_19030_0::vfunc_24 (.data, 12 bytes each, 16-byte stride from
 * 0x09CF67D8 to 0x09CF6838).
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;

typedef void (Unk09D19760_19030_0::*PMF)();

typedef struct Col { u32 w; } Col;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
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

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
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

static inline void set_pm0(Unk089BE048 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm1(Unk089BE048 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm2(Unk089BE048 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm3(Unk089BE048 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm4(Unk089BE048 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm5(Unk089BE048 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm6(Unk089BE048 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern s8 D_089AA1C8[];
extern char D_09CF6138_game_sub[];
extern char D_09CF6160_game_sub[];
extern char D_09CF6188_game_sub[];
extern char D_09CF61B0_game_sub[];
extern char D_09CF61D0_game_sub[];
extern char D_09CF61F8_game_sub[];
extern s8 D_09CF63F0_game_sub[];
extern f32 D_09CF6400_game_sub[];
extern char D_09CF6408_game_sub[];
extern char D_09CF6440_game_sub[];
extern char D_09CF6460_game_sub[];
extern char D_09CF6488_game_sub[];
extern char D_09CF64A8_game_sub[];
extern char D_09CF64D0_game_sub[];
extern char D_09CF64F0_game_sub[];
extern char D_09CF6518_game_sub[];
extern f32 D_09CF6530_game_sub[];
extern f32 D_09CF6538_game_sub[];
extern f32 D_09CF6540_game_sub[][4];
extern f32 D_09CF6560_game_sub[];
extern s8 D_09CF6568_game_sub[];
extern s8 D_09CF6570_game_sub[];
extern u8 D_09CF6728_game_sub[];
extern char *D_09CF6730_game_sub[];
extern char *D_09CF6738_game_sub[];
extern char *D_09CF6740_game_sub[];
extern char *D_09CF6748_game_sub[];
extern char *D_09CF6750_game_sub[];
extern char *D_09CF6758_game_sub[];
extern char D_09CF6770_game_sub[];
extern char D_09CF6798_game_sub[];

extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void func_088522CC(Unk089CC438 *arg0, char *k, s32 t, Col *out);
extern f32 func_088526B4(Unk089CC438 *);
extern f32 func_088526F8(Unk089CC438 *);
extern u8 func_08865BAC(UnkObj_A *);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern s32 func_08865F8C(UnkObj_A *, s32, s32, s32, s32, Vec *, s32, s32, s32);
extern s32 func_08866284(UnkObj_A *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09ACB3E0(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
extern s32 func_09B28E50(UnkObj_A *);
extern void func_09C557E8_game_sub(UnkObj_A *);
extern s32 func_09CACB38_game_sub(Unk089BE048 *);

}

void Unk089BE048::func_09CAA7C8_game_sub() {
    Vec b;
    Vec v;
    Vec n;
    UnkObj_A *own;
    Unk089BE048_60 *s;
    Unk089BE048_60_50 *e;
    Unk089BE048_60_50 *p;
    char *k1;
    char *k2;
    f32 z;
    f32 sc;
    u8 i;
    u8 j;
    u8 k;
    u8 flag;
    s8 lim;

    own = this->unkC;
    s = &this->unk60;
    e = s->unk50;
    flag = 0;
    switch (this->unk24) {
    case 0:
        if (this->unk38++ >= 6) {
            this->unk48 &= ~0x10;
            set_pm0(this);
            this->unk38 = 0;
            return;
        }
        vec_set(&b, 105.0f, 15.0f, 167.0f, 0.0f);
        vec_xform((Mtx *)s->unk0, &b, &b);
        for (i = 0; i < s->unk263; i++, e++) {
            if (e->unk10 != 0) {
                vec_add(&this->unk10, &b, &e->unk10->unk10);
            }
        }
        break;
    case 1:
        switch (this->unk2B) {
        case 0:
            lim = 0x26;
            break;
        case 1:
            lim = 0x2E;
            break;
        case 2:
            lim = 0x30;
            break;
        case 3:
            lim = 0x32;
            break;
        }
        if (this->unk38++ >= lim) {
            this->unk48 &= ~0x10;
            set_pm1(this);
            this->unk38 = 0;
            return;
        }
        for (i = 0; i < s->unk263; i++, e++) {
            if (e->unk10 == 0) {
                continue;
            }
            if (++e->unk0 >= 0) {
                switch (i) {
                case 0:
                case 1:
                case 2:
                    k1 = D_09CF6138_game_sub;
                    k2 = D_09CF6160_game_sub;
                    e->unk6 += e->unk4;
                    e->unk10->unk10.y += 80.0f / lim;
                    break;
                case 3:
                case 4:
                case 5:
                case 9:
                    k1 = D_09CF6188_game_sub;
                    k2 = D_09CF61B0_game_sub;
                    if (e->unk1 < 15) {
                        e->unk1++;
                    }
                    v.x = 0.0f;
                    v.y = 0.0f;
                    v.z = 10.0f / lim;
                    vec_rot_y(&v, 0.5462881f);
                    vec_xform((Mtx *)s->unk0, &v, &v);
                    vec_add(&e->unk10->unk10, &v, &e->unk10->unk10);
                    break;
                case 6:
                case 7:
                case 8:
                case 10:
                    k1 = D_09CF61D0_game_sub;
                    k2 = D_09CF61F8_game_sub;
                    break;
                }
                {
                f32 zz = e->unk20.z;
                func_08852114(D_089CC438, k1, &e->unk20, e->unk0);
                e->unk20.x *= e->unk8;
                e->unk20.y *= e->unk8;
                e->unk20.z = zz;
                }
                func_088522CC(D_089CC438, k2, e->unk0, (Col *)&e->unkC);
                switch (this->unk2B) {
                case 1:
                    if (i == 3 && e->unk20.z < 2.0f) {
                        e->unk20.z = 1.0f;
                    }
                    break;
                case 2:
                    if ((u32)(i - 3) < 3 && e->unk20.z < 2.0f) {
                        e->unk20.z = 1.0f;
                    }
                    break;
                case 3:
                    if ((i == 3 || i == 4 || i == 5 || i == 9) && e->unk20.z < 2.0f) {
                        e->unk20.z = 1.0f;
                    }
                    break;
                }
            }
            if (1.0f == e->unk20.z) {
                switch (this->unk2B) {
                case 1:
                    func_08865F8C(this->unkC, 0x85, 0, func_08866284(this->unkC), 0, &e->unk10->unk10, 1, 0, 0);
                    e->unk20.z++;
                    break;
                case 2:
                    func_08865F8C(this->unkC, 0x86, 0, func_08866284(this->unkC), 0, &e->unk10->unk10, 1, 0, 0);
                    e->unk20.z++;
                    break;
                case 3:
                    func_08865F8C(this->unkC, 0x87, 0, func_08866284(this->unkC), 0, &e->unk10->unk10, 1, 0, 0);
                    e->unk20.z++;
                    break;
                }
            }
        }
        break;
    case 2:
        v.z = 0.0f;
        s->unk261 += -2.5f;
        v.x = s->unk260;
        v.y = s->unk261;
        vec_rot_y(&v, ANG(this->unkC->unk1F4));
        vec_add(&this->unk10, &v, &this->unk10);
        if (this->unk44 != 0) {
            vec_copy(&this->unk10, &this->unk44->unk10);
        }
        if (this->unk10.y <= this->unkC->unk2CC) {
            this->unk48 &= ~0x10;
            set_pm2(this);
            return;
        }
        break;
    case 3:
        s->unk262 = 0;
        i = 0;
        do {
            if (s->unk280[i] == 0) {
                s->unk262++;
            } else {
                s->unk280[i]->unk4 |= 4;
                switch (s->unk264[i]) {
                case 0:
                    if (--s->unk26A[i] <= 0) {
                        s->unk264[i]++;
                    }
                    break;
                case 1:
                    s->unk270[i] += -2.5f;
                    v.z = 0.0f;
                    v.x = s->unk26D[i];
                    v.y = s->unk270[i];
                    vec_rot_y(&v, ANG(this->unkC->unk1F4) + 6.2831855f * (120.0f * (f32)i / 360.0f));
                    vec_add(&s->unk280[i]->unk10, &v, &s->unk280[i]->unk10);
                    s->unk274[i] += 0x2000;
                    if (s->unk280[i]->unk10.y <= this->unkC->unk2CC) {
                        if (s->unk270[i] <= 0) {
                            s->unk267[i]++;
                            s->unk264[i]++;
                            s->unk280[i]->unk10.y = this->unkC->unk2CC;
                        }
                    }
                    s->unk280[i]->unk4 &= ~4;
                    break;
                case 2:
                    if (s->unk267[i] < 2) {
                        s->unk26D[i] = 1.25f + 0.1f * (10.0f * func_088526B4(D_089CC438));
                        s->unk270[i] = 10.0f + 5.0f * func_088526B4(D_089CC438);
                        s->unk264[i] = 1;
                    } else {
                        s->unk264[i]++;
                    }
                    break;
                case 3:
                    s->unk262++;
                    break;
                }
            }
        } while (++i < 3);
        if (s->unk262 == 3) {
            this->unk48 &= ~0x10;
            set_pm3(this);
            return;
        }
        break;
    case 4:
        if (this->unk38++ >= 0x32 || this->unkC->unk298 != 1) {
            func_09C557E8_game_sub(own);
            this->unk48 &= ~0x10;
            set_pm4(this);
            this->unk38 = 0;
            return;
        }
        for (i = 0; i < s->unk263; i++, e++) {
            if (e->unk10 == 0) {
                continue;
            }
            e->unk10->unk4 |= 4;
            if (++e->unk0 < 0) {
                continue;
            }
            switch (i) {
            case 0:
                e->unk8 = D_09CF6400_game_sub[e->unk0 % 2];
                k1 = D_09CF6408_game_sub;
                k2 = D_09CF6440_game_sub;
                break;
            case 1:
                e->unk8 = D_09CF6400_game_sub[e->unk0 % 2];
                k1 = D_09CF6460_game_sub;
                k2 = D_09CF6488_game_sub;
                break;
            case 2:
            case 3:
            case 4:
            case 5:
                if (e->unk0 > D_09CF63F0_game_sub[i] && this->unk38 < 0x23) {
                    e->unk0 = 0;
                    b.x = 105.0f + 10.0f * func_088526F8(D_089CC438);
                    b.y = 15.0f + 10.0f * func_088526F8(D_089CC438);
                    b.z = 167.0f - 80.0f * func_088526B4(D_089CC438);
                    e->unk6 = func_088900C4(D_08A631A0, 1);
                    e->unk4 = (s32)(0.5f + 65536.0f * ((s16)(s32)(15.0f * func_088526F8(D_089CC438)) / 15.0f) / 360.0f) & 0xFFFF;
                    mtx_copy((Mtx *)s->unk0, func_08865F68(this->unkC, 0xE));
                    vec_xform((Mtx *)s->unk0, &b, &b);
                    this->unk10.x = s->unk0[3].x;
                    this->unk10.y = s->unk0[3].y;
                    this->unk10.z = s->unk0[3].z;
                    vec_add(&this->unk10, &b, &e->unk10->unk10);
                }
                e->unk8 = 1.0f;
                e->unk6 += e->unk4;
                e->unk10->unk10.y += 30.0f / D_09CF63F0_game_sub[i];
                k1 = D_09CF64A8_game_sub;
                k2 = D_09CF64D0_game_sub;
                break;
            case 6:
            case 7:
                if (e->unk0 > D_09CF63F0_game_sub[i] && this->unk38 < 0x1A) {
                    e->unk0 = 2.0f * func_088526B4(D_089CC438) - 4.0f;
                    e->unk20.z = 80.0f + 20.0f * func_088526B4(D_089CC438);
                    e->unk6 = func_088900C4(D_08A631A0, 1);
                    vec_set(&b, 105.0f, 15.0f, 167.0f, 0.0f);
                    vec_xform((Mtx *)s->unk0, &b, &b);
                    this->unk10.x = s->unk0[3].x;
                    this->unk10.y = s->unk0[3].y;
                    this->unk10.z = s->unk0[3].z;
                    vec_add(&this->unk10, &b, &e->unk10->unk10);
                }
                e->unk8 = 1.0f;
                z = e->unk20.z;
                v.x = 0.0f;
                v.y = 0.0f;
                k1 = D_09CF64F0_game_sub;
                k2 = D_09CF6518_game_sub;
                v.z = z / D_09CF63F0_game_sub[i];
                vec_rot_y(&v, 0.5462881f);
                vec_xform((Mtx *)s->unk0, &v, &v);
                vec_add(&e->unk10->unk10, &v, &e->unk10->unk10);
                break;
            }
            func_08852114(D_089CC438, k1, &e->unk20, e->unk0);
            vec_scale(&e->unk20, &e->unk20, e->unk8);
            func_088522CC(D_089CC438, k2, e->unk0, (Col *)&e->unkC);
            if (i < 2) {
                vec_set(&b, 128.0f, 25.0f, 201.0f, 0.0f);
                mtx_copy((Mtx *)s->unk0, func_08865F68(this->unkC, 0xE));
                vec_xform((Mtx *)s->unk0, &b, &b);
                {
                    Unk09D19760_19BC0 *c = e->unk10;
                    c->unk10.x = s->unk0[3].x;
                    c->unk10.y = s->unk0[3].y;
                    c->unk10.z = s->unk0[3].z;
                }
                vec_add(&e->unk10->unk10, &b, &e->unk10->unk10);
            }
            if (i == 6 || i == 7) {
                e->unk20.z = z;
            }
            e->unk10->unk4 &= ~4;
        }
        break;
    case 5:
        if ((bool)!((this->unk48 & 2) != 0) == 0) {
            this->unk48 &= ~0x10;
            set_pm5(this);
            this->unk38 = 0;
            return;
        }
        if (func_08865BAC(own) == 0) {
            return;
        }
        i = 0;
        if ((u8)func_09CACB38_game_sub(this) == 1) {
            if ((u8)func_09B28E50(own) == 1) {
                s->unk273 = 1;
            } else {
                s->unk273 = 0;
            }
            e = s->unk50;
            for (k = 0; k < s->unk263; k++, e++) {
                if (e->unk10 != 0) {
                    e->unk1 = 0;
                }
            }
        } else {
            flag = 1;
            for (j = 0; j < s->unk263; j++, e++) {
                if (e->unk10 == 0) {
                    if (i++ >= s->unk263) {
                        return;
                    }
                    continue;
                }
                if (e->unk0 >= D_09CF6570_game_sub[j] || e->unk0 < 0) {
                    e->unk1 = 1;
                }
                if (e->unk1 != 1) {
                    continue;
                }
                switch (j) {
                case 0:
                case 1:
                    e->unk0 = D_09CF6568_game_sub[j];
                    break;
                case 2:
                    e->unk0 = -1.0f * (10.0f + 10.0f * func_088526B4(D_089CC438));
                    break;
                case 3:
                    e->unk0 = -1.0f * (5.0f + 5.0f * func_088526F8(D_089CC438));
                    break;
                }
                vec_set(&b, 0.0f, -25.0f, 80.0f, 0.0f);
                mtx_copy((Mtx *)s->unk0, func_08865F68(this->unkC, 0x1F));
                vec_xform((Mtx *)s->unk0, &b, &b);
                this->unk10.x = s->unk0[3].x;
                this->unk10.y = s->unk0[3].y;
                this->unk10.z = s->unk0[3].z;
                vec_add(&this->unk10, &b, &e->unk10->unk10);
                if (i++ >= s->unk263) {
                    return;
                }
            }
        }
        if (++this->unk38 % 30 == 0) {
            if (s->unk273 == 1 && !(flag & 0xFF)) {
                func_09ACB3E0(own, 0x25, D_089AA1C8[own->unk1E8], func_08866284(own), 0, &this->unk10, 1);
            }
            this->unk38 = 0;
        }
        e = s->unk50;
        for (j = 0; j < s->unk263; j++, e++) {
            if (e->unk10 != 0) {
                e->unk10->unk4 |= 4;
            }
            if (e->unk1 == 1) {
                continue;
            }
            if (e->unk10 == 0) {
                continue;
            }
            if (++e->unk0 < 0) {
                continue;
            }

            switch (j) {
            case 0:
            case 1:
                if (e->unk0 > D_09CF6570_game_sub[j]) {
                    e->unk8 = 1.0f + func_088526B4(D_089CC438);
                    e->unk6 = func_088900C4(D_08A631A0, 1);
                    b.x = D_09CF6538_game_sub[s->unk273] * func_088526F8(D_089CC438);
                    b.y = -25.0f + D_09CF6538_game_sub[s->unk273] * func_088526F8(D_089CC438);
                    b.z = 80.0f + D_09CF6538_game_sub[s->unk273] * func_088526F8(D_089CC438);
                    sc = D_09CF6530_game_sub[s->unk273];
                    e->unk20.z = 2.0f * sc + sc * func_088526B4(D_089CC438);
                }
                z = e->unk20.z;
                k1 = D_09CF6730_game_sub[s->unk273];
                k2 = D_09CF6738_game_sub[s->unk273];
                v.x = 0.0f;
                v.y = 0.0f;
                v.z = z / D_09CF6570_game_sub[j];
                break;
            case 2:
                if (e->unk0 > D_09CF6570_game_sub[j]) {
                    e->unk8 = 0.01f * (100.0f + 20.0f * func_088526B4(D_089CC438));
                    b.x = D_09CF6540_game_sub[s->unk273][0] * func_088526F8(D_089CC438);
                    b.y = -25.0f + D_09CF6540_game_sub[s->unk273][1] * func_088526F8(D_089CC438);
                    b.z = 80.0f + D_09CF6540_game_sub[s->unk273][2] * func_088526F8(D_089CC438);
                    e->unk20.z = 100.0f + 20.0f * func_088526B4(D_089CC438);
                }
                v.x = 0.0f;
                v.z = 0.0f;
                k1 = D_09CF6740_game_sub[s->unk273];
                k2 = D_09CF6748_game_sub[s->unk273];
                z = e->unk20.z;
                v.y = -1.0f * z / D_09CF6570_game_sub[j];
                e->unk6 += 0x1555;
                break;
            case 3:
                if (e->unk0 > D_09CF6570_game_sub[j]) {
                    vec_set(&b, 0.0f, -25.0f, 80.0f, 0.0f);
                    sc = D_09CF6560_game_sub[s->unk273];
                    e->unk20.z = 4.0f * sc + sc * func_088526B4(D_089CC438);
                    e->unk4 = 0;
                }
                k1 = D_09CF6750_game_sub[s->unk273];
                k2 = D_09CF6758_game_sub[s->unk273];
                z = e->unk20.z;
                e->unk4 -= 5;
                v.y = e->unk4;
                v.x = 0.0f;
                v.z = z / D_09CF6570_game_sub[j];
                e->unk2 = D_09CF6728_game_sub[func_088900C4(D_08A631A0, 1) % 2];
                break;
            }
            if (e->unk0 > D_09CF6570_game_sub[j]) {
                mtx_copy((Mtx *)s->unk0, func_08865F68(this->unkC, 0x1F));
                vec_xform((Mtx *)s->unk0, &b, &b);
                this->unk10.x = s->unk0[3].x;
                this->unk10.y = s->unk0[3].y;
                this->unk10.z = s->unk0[3].z;
                vec_add(&this->unk10, &b, &e->unk10->unk10);
                switch (j) {
                case 0:
                case 1:
                    e->unk0 = 0;
                    break;
                case 2:
                    e->unk0 = -1.0f * (10.0f + 10.0f * func_088526B4(D_089CC438));
                    break;
                case 3:
                    e->unk0 = -1.0f * (5.0f + 5.0f * func_088526B4(D_089CC438));
                    break;
                }
            }
            vec_xform((Mtx *)s->unk0, &v, &v);
            vec_add(&e->unk10->unk10, &v, &e->unk10->unk10);
            func_08852114(D_089CC438, k1, &e->unk20, e->unk0);
            vec_scale(&e->unk20, &e->unk20, e->unk8);
            func_088522CC(D_089CC438, k2, e->unk0, (Col *)&e->unkC);
            e->unk20.z = z;
            e->unk10->unk4 &= ~4;
        }
        break;
    case 6:
        for (i = 0; i < s->unk263; i++, e++) {
            if (e->unk10 != 0) {
                e->unk10->unk4 |= 4;
            }
        }
        if (this->unk38 >= 0xE34) {
            this->unk48 &= ~0x10;
            set_pm6(this);
            this->unk38 = 0;
            return;
        }
        if (this->unk38 > 0x15) {
            p = s->unk50;
            if ((s32)((own->unk410 & 8) != 0) == 0) {
                break;
            }
            for (j = 0; j < s->unk263; j++, p++) {
                if (p->unk10 == 0) {
                    continue;
                }
                if (++p->unk0 > 0) {
                    if (this->unk38 < 0xE10 && p->unk0 > 15) {
                        p->unk0 = -5;
                    }
                    p->unk8 = 1.0f;
                    p->unk6 += p->unk4;
                    k1 = D_09CF6770_game_sub;
                    k2 = D_09CF6798_game_sub;
                    p->unk10->unk10.y += 2.0f;
                    func_08852114(D_089CC438, k1, &p->unk20, p->unk0);
                    vec_scale(&p->unk20, &p->unk20, p->unk8);
                    func_088522CC(D_089CC438, k2, p->unk0, (Col *)&p->unkC);
                    p->unk10->unk4 &= ~4;
                } else if (p->unk0 <= 0) {
                    vec_set(&b, 105.0f, 15.0f, 167.0f, 0.0f);
                    vec_copy(&b, &n);
                    vec_normalize(&n);
                    vec_scale(&n, &n, -10.0f - 70.0f * func_088526B4(D_089CC438));
                    vec_add(&b, &n, &b);
                    b.x += 10.0f * func_088526F8(D_089CC438);
                    b.y += 10.0f * func_088526F8(D_089CC438);
                    b.z += 10.0f * func_088526F8(D_089CC438);
                    p->unk6 = func_088900C4(D_08A631A0, 1);
                    p->unk4 = (s32)(0.5f + 65536.0f * ((s16)(s32)(15.0f * func_088526F8(D_089CC438)) / 15.0f) / 360.0f) & 0xFFFF;
                    mtx_copy((Mtx *)s->unk0, func_08865F68(this->unkC, 0xE));
                    vec_xform((Mtx *)s->unk0, &b, &b);
                    this->unk10.x = s->unk0[3].x;
                    this->unk10.y = s->unk0[3].y;
                    this->unk10.z = s->unk0[3].z;
                    vec_add(&this->unk10, &b, &p->unk10->unk10);
                }
            }
        }
        this->unk38++;
        break;
    }
    this->unk48 |= 0x10;
}
