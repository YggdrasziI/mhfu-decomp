/* unit_09C867C0: 0x09C867C0-0x09C87634, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C867C0_game_sub.
 */
#include "unk_lists.h"
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09C867C0_game_sub (game_sub.ovl, ULES01213)
 *
 * Per-frame update of an effect object with a set of particles (stride 0x40
 * at +0xD0) and per-kind tables (particle count, lifetime, key track
 * start). Kinds 2/6 and 12 place the particle child on a bone matrix of the
 * owner (func_08865F68) at the first frame; key tracks are read through
 * func_08852114 / func_08852618. Ends through the pointer to member at +0x4C
 * (C::v7). Names are hypotheses read from the code.
 *
 * Owns two jump tables (.rodata, 14 words each: jtbl_09CFA750_game_sub for
 * the first kind switch, jtbl_09CFA718_game_sub for the per-particle kind
 * switch) and two pointer-to-member constants {0, 0x24, 0} = &Unk09D19760_19030_0::vfunc_24 (.data,
 * 12 bytes each, at 0x09CEEEA0 and 0x09CEEEB0).
 * Speed setting. Matching notes: h38 read into a local first and stored in
 * the lifetime test; table reads in the order n, lim, k; one inline finish
 * helper per PMF use; the 180-degree rotation is a nested inline (identity +
 * rotation) so that its angle slot is the lowest; key-table reads go through
 * `kk` (kind 2/12: (s16)(k + 1), (s16)(k + 2), `k += 3` before the last
 * call); func_08865F68 takes an s16 node; two vec_add parameter orders.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec3 { f32 x, y, z; } Vec3;
typedef void (Unk09D19760_19030_0::*PMF)();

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

static inline void vec_add2(Vec *b, Vec *dst, Vec *a) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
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

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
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
        vmmov.q E200, E000
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C130, 0x30(m)
        vmmul.q E200, E100, E000
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void make_rot(Mtx *m, f32 a) {
    mtx_identity(m);
    rot_y(m, a);
}

static inline void mtx_mul3(Mtx *out, Mtx *a, Mtx *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(out)
        sv.s S001, 4(out)
        sv.s S002, 8(out)
        sv.s S010, 0x10(out)
        sv.s S011, 0x14(out)
        sv.s S012, 0x18(out)
        sv.s S020, 0x20(out)
        sv.s S021, 0x24(out)
        sv.s S022, 0x28(out)
    }
}

static inline void finish1(Unk089BDE40 *o) {
    o->unk48 &= ~0x10;
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            o->unk4C = pm;
        }
    }
}

static inline void finish2(Unk089BDE40 *o) {
    o->unk48 &= ~0x10;
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            o->unk4C = pm;
        }
    }
}

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern s16 D_09CEEE10_game_sub[];
extern s16 D_09CEEE30_game_sub[];
extern s16 D_09CEEE50_game_sub[];
extern s16 D_09CEE1A0_game_sub[];
extern s16 D_09CEE958_game_sub[];
extern s16 D_09CEE100_game_sub[];
extern char *D_09CEE118_game_sub[];
extern f32 D_09CEE1C0_game_sub[];

extern Mtx *func_08865F68(UnkObj_A *, s16);
extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void func_08852618(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void func_09C897E8_game_sub(Unk089BDE40 *, Vec *);
extern void func_09C6F4B8_game_sub(Vec *, s32, f32);

void Unk089BDE40::func_09C867C0_game_sub() {
    Vec tmp;
    Vec tmp2;
    Mtx mm;
    Mtx rm;
    Mtx *m;
    Unk089BDE40_D0 *e;
    s16 i;
    s16 step;
    s16 k;
    s16 lim;
    char *kk;
    s16 n;
    s16 dur;
    s16 cnt;
    s16 t;

    this->unk48 |= 0x10;
    t = this->unk38;
    n = D_09CEEE10_game_sub[this->unk24];
    lim = D_09CEEE30_game_sub[this->unk24];
    k = D_09CEEE50_game_sub[this->unk24];
    e = this->unkD0;
    cnt = 0;
    if ((this->unk38 = t + 1) > lim) {
        finish1(this);
        return;
    }
    switch (this->unk24) {
    case 0:
    case 10:
        dur = 7;
        step = 1;
        break;
    case 2:
    case 12:
        dur = 20;
        step = 3;
        break;
    case 5:
        step = 1;
        break;
    case 6:
        dur = 17;
        step = 1;
        break;
    case 7:
        if (this->unk38 == 6) {
            func_09C897E8_game_sub(this, &this->unk10);
        }
        step = 1;
        break;
    case 8:
        step = 1;
        if (this->unk38 == lim - 1) {
            func_09C6F4B8_game_sub(&this->unk10, 0x1D, 1.0f);
        }
        break;
    case 9:
        dur = 30;
        step = 1;
        break;
    case 1:
    case 3:
    case 4:
    case 11:
        break;
    }
    for (i = 0; i < n; i++, e++) {
        if (e->unk30 != 0) {
            e->unk30->unk4 |= 4;
        }
        switch (this->unk24) {
        case 1:
        case 11:
            if (e->unk34 == 0) {
                step = 1;
            } else {
                step = 3;
            }
            dur = D_09CEE1A0_game_sub[i];
            break;
        case 2:
        case 12:
            k = 14;
            break;
        case 5:
            dur = D_09CEE958_game_sub[i];
            break;
        case 6:
            k = 24;
            break;
        case 7:
            if (e->unk34 == 0) {
                dur = 4;
            } else {
                dur = 30;
            }
            break;
        case 8:
            dur = D_09CEE100_game_sub[i];
            break;
        }
        if (++e->unk36 <= 0) {
            k += step;
            continue;
        }
        if (e->unk36 == 1) {
            if (this->unk24 == 2 || this->unk24 == 6) {
                if (e->unk30 != 0) {
                    tmp.x = -10.0f;
                    tmp.y = -15.0f;
                    tmp.z = 87.0f;
                    mtx_copy(&mm, func_08865F68(this->unkC, this->unk3A));
                    *(Vec3 *)&e->unk30->unk10 = *(Vec3 *)&mm.r[3];
                    make_rot(&rm, 3.1415927f);
                    mtx_mul3(&mm, &rm, &mm);
                    vec_xform(&mm, &tmp);
                    e->unk30->unk10.x += tmp.x;
                    e->unk30->unk10.y += tmp.y;
                    e->unk30->unk10.z += tmp.z;
                }
            } else if (this->unk24 == 12) {
                if (e->unk30 != 0) {
                    vec_set(&tmp, 110.0f, 16.0f, 170.0f, 0.0f);
                    m = func_08865F68(this->unkC, this->unk3A);
                    vec_xform(m, &tmp);
                    m = func_08865F68(this->unkC, this->unk3A);
                    vec_add2(&tmp, &e->unk30->unk10, &m->r[3]);
                }
            }
        } else if (e->unk36 > dur) {
            k += step;
            if (this->unk24 == 12) {
                if (++cnt >= n) {
                    finish2(this);
                    return;
                }
            }
            continue;
        }
        switch (this->unk24) {
        case 0:
        case 5:
        case 10:
            kk = D_09CEE118_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &e->unk0, (f32)e->unk36);
            if (this->unk24 == 5 && e->unk34 == 1) {
                vec_scale(&e->unk0, 0.75f);
            }
            if (this->unk24 == 0 || this->unk24 == 5) {
                vec_scale(&e->unk0, this->unk64);
            }
            if (e->unk30 != 0) {
                vec_copy(&this->unk10, &e->unk30->unk10);
                e->unk30->unk4 &= ~4;
            }
            break;
        case 1:
        case 11:
            kk = D_09CEE118_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &tmp, (f32)e->unk36);
            vec_xform(&this->unk70, &tmp);
            e->unk3A += (u16)((s32)(65536.0f * D_09CEE1C0_game_sub[i / 2] / 360.0f + 0.5f) & 0xFFFF);
            if (e->unk34 == 0) {
                e->unk38++;
            } else {
                tmp2.x = 0.0f;
                tmp2.y = 0.0f;
                tmp2.z = (f32)(-5 * i);
                vec_xform((Mtx *)D_089CBBE4->unkC80, &tmp2);
                tmp.x += tmp2.x;
                tmp.y += tmp2.y;
                tmp.z += tmp2.z;
                kk = D_09CEE118_game_sub[k];
                k++;
                func_08852114(D_089CC438, kk, &e->unk0, (f32)e->unk36);
                vec_scale(&e->unk0, this->unk64);
                kk = D_09CEE118_game_sub[k];
                k++;
                func_08852618(D_089CC438, kk, &e->unk10, (f32)e->unk36);
            }
            if (e->unk30 != 0) {
                vec_add(&tmp, &this->unk10, &e->unk30->unk10);
                e->unk30->unk4 &= ~4;
            }
            break;
        case 2:
        case 12:
            e->unk3A += e->unk34;
            kk = D_09CEE118_game_sub[k];
            func_08852114(D_089CC438, kk, &tmp, (f32)e->unk36);
            kk = D_09CEE118_game_sub[(s16)(k + 1)];
            func_08852114(D_089CC438, kk, &e->unk0, (f32)e->unk36);
            kk = D_09CEE118_game_sub[(s16)(k + 2)];
            k += 3;
            func_08852618(D_089CC438, kk, &e->unk10, (f32)e->unk36);
            if (e->unk30 != 0) {
                e->unk30->unk10.y += 0.5f;
                e->unk30->unk4 &= ~4;
            }
            break;
        case 6:
            e->unk3A += 0xA1;
            kk = D_09CEE118_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &e->unk0, (f32)e->unk36);
            vec_scale(&e->unk0, (1.4f - 0.2f * (f32)i) * this->unk64);
            tmp.x = 0.0f;
            tmp.y = 0.0f;
            tmp.z = (100.0f - 20.0f * (f32)i) / (f32)dur;
            if (e->unk30 != 0) {
                vec_xform(&this->unk70, &tmp);
                e->unk30->unk10.x += tmp.x;
                e->unk30->unk10.y += tmp.y;
                e->unk30->unk10.z += tmp.z;
                e->unk30->unk4 &= ~4;
            }
            break;
        case 7:
        case 9:
            kk = D_09CEE118_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &e->unk0, (f32)e->unk36);
            vec_scale(&e->unk0, this->unk3C);
            if (e->unk30 != 0) {
                if (e->unk34 == 0) {
                    tmp.x = 0.0f;
                    tmp.y = 0.0f;
                    tmp.z = 30.0f;
                    vec_xform((Mtx *)D_089CBBE4->unkC80, &tmp);
                    e->unk30->unk10.x = e->unk20.x + tmp.x;
                    e->unk30->unk10.y = e->unk20.y + tmp.y;
                    e->unk30->unk10.z = e->unk20.z + tmp.z;
                } else {
                    e->unk3A += (u16)e->unk3C;
                    tmp.x = 0.0f;
                    tmp.y = 0.0f;
                    tmp.z = 5.0f * (f32)i;
                    e->unk20.y += 2.0f;
                    e->unk30->unk10.x = e->unk20.x + tmp.x;
                    e->unk30->unk10.y = e->unk20.y + tmp.y;
                    e->unk30->unk10.z = e->unk20.z + tmp.z;
                }
                e->unk30->unk4 &= ~4;
            }
            break;
        case 8:
            kk = D_09CEE118_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &e->unk0, (f32)e->unk36);
            if (e->unk30 != 0) {
                e->unk30->unk10.x = e->unk20.x;
                e->unk30->unk10.y = e->unk20.y;
                e->unk30->unk10.z = e->unk20.z;
                e->unk30->unk4 &= ~4;
            }
            break;
        }
    }
}
}
