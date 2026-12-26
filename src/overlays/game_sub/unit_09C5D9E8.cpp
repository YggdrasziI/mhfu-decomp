/* unit_09C5D9E8: 0x09C5D9E8-0x09C5F084, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C5D9E8_game_sub.
 * Owns its jump tables at 0x09CF9A08 and 0x09CF9A40 (14 words each) and
 * sixteen pointers to virtual members at 0x09CE6EB8-0x09CE6FB4.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_ground.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_game.h"

/* func_09C5D9E8_game_sub (game_sub.ovl, ULES01213)
 *
 * Per-frame update of an effect object with a set of particles (stride 0x60
 * at +0x60), per-kind tables for the particle count, lifetime, key track
 * start and step. Ends through the pointer to member at +0x4C (C::v7).
 * Field and helper names are hypotheses read from the code.
 *
 * Owns two jump tables (.rodata, 14 words each: 0x09CF9A08 inner switch,
 * 0x09CF9A40 outer switch) and sixteen pointer-to-member constants
 * {0, 0x24, 0} = &Unk09D19760_19030_0::vfunc_24 (.data, 12 bytes each, 16-byte stride from
 * 0x09CE6EB8 to 0x09CE6FB8).
 * Speed setting. Matching notes: the "finish" sequence is a macro (an inline
 * function shares one PMF constant); each key-table read goes through its
 * own block-local pointer then `key++`; the owner is read before the kind in
 * the source although the kind load comes first.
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

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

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

static inline bool is_flag2(Unk089BDC10 *o) {
    return (o->unk48 & 2) != 0;
}

#define finish(o) do { (o)->unk48 &= ~0x10; { PMF pm = &Unk09D19760_19030_0::vfunc_24; if (pm) { (o)->unk4C = pm; } } } while (0)

static inline bool is_clear(Unk089BDC10 *o) {
    return !is_flag2(o);
}

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62D8C *D_08A62D8C;
extern s8 D_089AA1C8[];
extern Unk09D1A060 *D_09D1A060_game_sub;
extern char D_09CE6D10_game_sub[];
extern char *D_09CE6D78_game_sub[];
extern s16 D_09CE6DF0_game_sub[];
extern s16 D_09CE6E10_game_sub[];
extern s16 D_09CE6E30_game_sub[];
extern s16 D_09CE6E50_game_sub[];
extern s16 *D_09CE6E70_game_sub[];

extern void func_08852114(Unk089CC438 *arg0, f32 t, char *k, Vec *out);
extern void func_08852618(Unk089CC438 *arg0, char *k, f32 *out, f32 t);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_08866284(UnkObj_A *);
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);
extern void func_09ACB3E0(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
extern f32 func_09C3FB70_game_sub(Unk09D1A060 *arg0, Vec *pos, Vec *ref);
extern void func_09C5B9C8_game_sub(Vec *, s32, s32, f32);
extern void func_09C6F4B8_game_sub(Vec *, s32, f32);
void func_09C5F120_game_sub(Unk089BDC10 *, Vec *, Vec *, s32);
void func_09C5F1A8_game_sub(Unk089BDC10 *, Unk089BDC10_60 *);
void func_09C5F418_game_sub(Unk089BDC10 *, Unk089BDC10_60 *);
void func_09C5F4B8_game_sub(Unk089BDC10 *, Unk089BDC10_60 *);

void Unk089BDC10::func_09C5D9E8_game_sub() {
    Vec v;
    f32 f15C;
    f32 f158;
    s16 *dur;
    UnkObj_A *own;
    Unk089BDC10_60 *e;
    s16 cnt;
    s16 lim;
    s16 len;
    s16 step;
    s16 key;
    s16 i;
    s16 j;
    s16 n;
    u8 mode;
    u8 kind;

    own = this->unkC;
    kind = this->unk24;
    cnt = D_09CE6DF0_game_sub[kind];
    lim = D_09CE6E10_game_sub[kind];
    dur = D_09CE6E70_game_sub[kind];
    key = D_09CE6E30_game_sub[kind];
    step = D_09CE6E50_game_sub[kind];
    e = this->unk60;
    if (kind == 3 || kind == 8) {
        lim = this->unk3A;
    }
    if (++this->unk38 > lim) {
        finish(this);
        return;
    }
    switch (this->unk24) {
    case 0:
        if (is_clear(this) == 0) {
            finish(this);
            func_08885494(D_08A62D8C, 7, func_08866284(own), 0, 0);
            return;
        }
        if (own->unk324 != 0x45A) {
            finish(this);
            func_08885494(D_08A62D8C, 7, func_08866284(own), 0, 0);
            return;
        }
        func_09C5F1A8_game_sub(this, e);
        break;
    case 2:
        len = 0x16;
        break;
    case 3:
        if (is_clear(this) == 0) {
            finish(this);
            return;
        }
        if (own->unk324 != 0x417) {
            finish(this);
            return;
        }
        v.x = 0.0f;
        v.y = -25.0f;
        v.z = 100.0f;
        func_09C5F120_game_sub(this, &this->unk10, &v, 0x22);
        break;
    case 7:
        if (this->unk38 == 10) {
            func_09C6F4B8_game_sub(&this->unk10, 0x1B, 1.0f);
        }
        break;
    case 8: {
        if (is_clear(this) == 0) {
            finish(this);
            return;
        }
        u16 h = own->unk324;
        if (this->unk2A0 != h) {
            finish(this);
            return;
        }
        v.x = 0.0f;
        v.y = 14.0f;
        v.z = 24.0f;
        func_09C5F120_game_sub(this, &this->unk10, &v, 0x17);
        break;
    }
    case 9:
        n = cnt;
        for (j = 0; j < n; j++) {
            if (e[j].unk40 != 0xFF) {
                break;
            }
        }
        if (j < n) {
            break;
        }
        finish(this);
        return;
    case 10:
        func_08852618(D_089CC438, D_09CE6D10_game_sub, &f158, this->unk38);
        if (is_clear(this) == 0) {
            finish(this);
            return;
        }
        if (own->unk324 != 0x452 && own->unk324 != 0x453) {
            finish(this);
            return;
        }
        func_09C5F1A8_game_sub(this, e);
        break;
    case 11:
        if (is_clear(this) == 0) {
            finish(this);
            return;
        }
        if (own->unk324 != 0x3EB) {
            finish(this);
            return;
        }
        func_09C5F1A8_game_sub(this, e);
        break;
    case 12:
        if (is_clear(this) == 0) {
            finish(this);
            return;
        }
        if (own->unk324 != 0x458) {
            finish(this);
            return;
        }
        func_09C5F1A8_game_sub(this, e);
        break;
    case 13:
        if (is_clear(this) == 0) {
            finish(this);
            return;
        }
        if (own->unk324 != 0x417) {
            finish(this);
            return;
        }
        func_09C5F1A8_game_sub(this, e);
        break;
    }

    for (i = 0; i < cnt; i++, e++) {
        if (e->unk0) {
            e->unk0->unk4 |= 4;
        }
        e->unk42++;
        if (dur) {
            len = dur[i];
        } else {
            key = D_09CE6E30_game_sub[this->unk24];
        }
        vec_zero(&v);
        switch (this->unk24) {
        case 0:
            if (e->unk40 == 0) {
                if (!func_08864408(&own->unk80, 0, 115.0f)) {
                    mode = 1;
                    continue;
                }
                mode = 0;
                if (e->unk42 >= 4) {
                    e->unk42 = 0;
                    e->unk44 = func_088900C4(D_08A631A0, 1);
                    e->unk46 = func_088900C4(D_08A631A0, 1);
                    e->unk48 = func_088900C4(D_08A631A0, 1);
                }
                func_09C5F120_game_sub(this, &e->unk10, &v, 3);
            } else {
                if (mode) {
                    e->unk50 = 2;
                } else {
                    e->unk50 = 1;
                }
            }
            break;
        case 1:
            if (e->unk42 <= 0) {
                key += step;
                continue;
            }
            if (len < e->unk42) {
                key += step;
                continue;
            }
            { char *k = D_09CE6D78_game_sub[key]; key++; func_08852114(D_089CC438, e->unk42, k, &e->unk20); }
            { char *k = D_09CE6D78_game_sub[key]; key++; func_08852618(D_089CC438, k, &f15C, e->unk42); }
            e->unk52 = (u32)(255.0f * f15C);
            if (e->unk40 == 0) {
                v.x = 0.0f;
                v.y = 0.0f;
                v.z = 20.0f;
                vec_xform((Mtx *)D_089CBBE4->unkC80, &v);
            } else {
                e->unk10.y -= 50.0f / len;
            }
            break;
        case 2:
            if (e->unk42 <= 0) {
                key += step;
                continue;
            }
            if (len < e->unk42) {
                key += step;
                continue;
            }
            { char *k = D_09CE6D78_game_sub[key]; key++; func_08852114(D_089CC438, e->unk42, k, &e->unk20); }
            { char *k = D_09CE6D78_game_sub[key]; key++; func_08852618(D_089CC438, k, &f15C, e->unk42); }
            e->unk52 = (u32)(255.0f * f15C);
            e->unk10.y += this->unk3C * ((u32)e->unk53 / (f32)len);
            break;
        case 3:
            if (e->unk42 <= 0) {
                key += step;
                continue;
            }
            if (len < e->unk42) {
                func_09C5F418_game_sub(this, e);
                if (e->unk42 <= 0) {
                    key += step;
                    continue;
                }
            }
            { char *k = D_09CE6D78_game_sub[key]; key++; func_08852114(D_089CC438, e->unk42, k, &e->unk20); }
            vec_copy(&this->unk10, &e->unk10);
            break;
        case 4:
            if (e->unk42 <= 0) {
                key += step;
                continue;
            }
            if (len < e->unk42) {
                key += step;
                continue;
            }
            { char *k = D_09CE6D78_game_sub[key]; key++; func_08852114(D_089CC438, e->unk42, k, &e->unk20); }
            break;
        case 5:
            if (e->unk42 <= 0) {
                key += step;
                continue;
            }
            if (len < e->unk42) {
                key += step;
                continue;
            }
            { char *k = D_09CE6D78_game_sub[key]; key++; func_08852114(D_089CC438, e->unk42, k, &e->unk20); }
            break;
        case 6:
            if (e->unk42 <= 0) {
                key += step;
                continue;
            }
            if (len < e->unk42) {
                key += step;
                continue;
            }
            { char *k = D_09CE6D78_game_sub[key]; key++; func_08852114(D_089CC438, e->unk42, k, &e->unk20); }
            switch (e->unk40) {
            case 0:
                e->unk48 = func_088900C4(D_08A631A0, 1);
                break;
            case 1:
                e->unk48 += 0x1000;
                break;
            }
            break;
        case 7:
            if (e->unk42 <= 0) {
                key += step;
                continue;
            }
            if (len < e->unk42) {
                key += step;
                continue;
            }
            { char *k = D_09CE6D78_game_sub[key]; key++; func_08852114(D_089CC438, e->unk42, k, &e->unk20); }
            { char *k = D_09CE6D78_game_sub[key]; key++; func_08852618(D_089CC438, k, &f15C, e->unk42); }
            e->unk52 = (u32)(255.0f * f15C);
            switch (e->unk40) {
            case 0:
                e->unk48 += 0x1000;
                break;
            }
            break;
        case 8:
            if (e->unk42 <= 0) {
                key += step;
                continue;
            }
            if (len < e->unk42) {
                func_09C5F4B8_game_sub(this, e);
            }
            vec_copy(&this->unk10, &e->unk10);
            break;
        case 9: {
            f32 h;
            if (e->unk40 == 0xFF) {
                continue;
            }
            e->unk34 += -8.0f;
            e->unk10.x += e->unk30;
            e->unk10.y += e->unk34;
            e->unk10.z += e->unk38;
            h = func_09C3FB70_game_sub(D_09D1A060_game_sub, &e->unk10, 0);
            if (e->unk10.y <= h) {
                e->unk10.y = h;
                if (!is_flag2(this) == 1) {
                    if (own->unk1E8 == this->unk2B) {
                        func_09ACB3E0(own, 0x1E, D_089AA1C8[own->unk1E8], 0x60,
                                      (u8)((this->unk20 & 0xFF000000) >> 24), &e->unk10, 1);
                    }
                }
                func_09C5B9C8_game_sub(&e->unk10, 1, this->unk2B, 0.3f * this->unk3C);
                func_09C5B9C8_game_sub(&e->unk10, 2, this->unk2B, 0.3f * this->unk3C);
                e->unk40 = 0xFF;
                continue;
            }
            break;
        }
        case 10:
            if (e->unk40 == 0) {
                if (own->unk324 == 0x452) {
                    if (!func_08864408(&own->unk80, 0, 70.0f)) {
                        mode = 1;
                        continue;
                    }
                }
                mode = 0;
                if (e->unk42 >= 4) {
                    e->unk42 = 0;
                    e->unk44 = func_088900C4(D_08A631A0, 1);
                    e->unk46 = func_088900C4(D_08A631A0, 1);
                    e->unk48 = func_088900C4(D_08A631A0, 1);
                }
                func_09C5F120_game_sub(this, &e->unk10, &v, 3);
            } else {
                if (mode) {
                    e->unk50 = 2;
                } else {
                    e->unk50 = 1;
                }
            }
            vec_set(&e->unk20, f158, f158, f158, 0.0f);
            break;
        case 11:
            if (e->unk40 == 0) {
                if (!func_08864408(&own->unk80, 0, 100.0f) && e->unk54 == 0) {
                    mode = 1;
                    continue;
                }
                if (!func_08864408(&own->unk80, 0, 110.0f) && e->unk54 == 0) {
                    mode = 2;
                } else {
                    mode = 0;
                    e->unk54 = 1;
                }
                if (e->unk42 >= 4) {
                    e->unk42 = 0;
                    e->unk44 = func_088900C4(D_08A631A0, 1);
                    e->unk46 = func_088900C4(D_08A631A0, 1);
                    e->unk48 = func_088900C4(D_08A631A0, 1);
                }
                func_09C5F120_game_sub(this, &e->unk10, &v, 3);
            } else {
                e->unk50 = mode + 1;
            }
            break;
        case 12:
            if (e->unk40 == 0) {
                if (!func_08864408(&own->unk80, 0, 172.0f)) {
                    mode = 1;
                    continue;
                }
                if (!func_08864408(&own->unk80, 0, 182.0f)) {
                    mode = 2;
                } else {
                    mode = 0;
                }
                if (e->unk42 >= 4) {
                    e->unk42 = 0;
                    e->unk44 = func_088900C4(D_08A631A0, 1);
                    e->unk46 = func_088900C4(D_08A631A0, 1);
                    e->unk48 = func_088900C4(D_08A631A0, 1);
                }
                func_09C5F120_game_sub(this, &e->unk10, &v, 3);
            } else {
                e->unk50 = mode + 1;
            }
            break;
        case 13:
            if (e->unk40 == 0) {
                mode = 1;
            } else {
                e->unk50 = mode + 1;
            }
            break;
        }
        if (e->unk0) {
            vec_add(&v, &e->unk10, &e->unk0->unk10);
            e->unk0->unk4 &= ~4;
        }
    }
}
}
