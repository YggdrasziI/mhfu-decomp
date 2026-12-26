/* unit_09C990A8: 0x09C990A8-0x09C9A010, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C990A8_game_sub.
 */
#include "unk_lists.h"
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09C990A8_game_sub (game_sub.ovl, ULES01213)
 *
 * Per-frame update of an effect object with a set of particles (stride 0x50
 * at +0x60) and per-kind tables for the particle count, lifetime, key track
 * start, step and duration. Ends through the pointer to member at +0x4C
 * (C::v7). Structure and member names are hypotheses read from the code.
 *
 * Owns one jump table (.rodata, 9 words + 1 pad word, jtbl_09CFAC78) and four
 * pointer-to-member constants {0, 0x24, 0} = &C::v7 (.data, 12 bytes each,
 * at 0x09CF3408, 0x09CF3418, 0x09CF3428, 0x09CF3438; one inline per use).
 * Speed setting. Matching notes: the duration is a u32 local (raw for the
 * unsigned float conversion, masked for the compare); table keys go through
 * a local read before the step of the key index; h40 is read into an s32
 * local before the add to h3E.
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

static inline f32 sin_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline bool is_flag2(Unk089BDF58 *o) {
    return (o->unk48 & 2) != 0;
}

static inline void set_pm0(Unk089BDF58 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm1(Unk089BDF58 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm2(Unk089BDF58 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm3(Unk089BDF58 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A631A0 *D_08A631A0;
extern char *D_09CF3278_game_sub[];
extern s16 D_09CF3348_game_sub[];
extern u16 D_09CF3360_game_sub[];
extern s16 D_09CF3378_game_sub[];
extern s16 D_09CF3390_game_sub[];
extern u16 D_09CF33A8_game_sub[];
extern u16 *D_09CF33C0_game_sub[];

extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void func_08852618(Unk089CC438 *arg0, char *k, f32 *out, f32 t);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern u16 func_088900C4(Unk08A631A0 *p, s32 n);

void Unk089BDF58::func_09C990A8_game_sub() {
    Vec v;
    Vec tmp;
    Mtx *m;
    char *key;
    Unk089BDF58_60 *e;
    s16 i;
    s16 n;
    u16 lim;
    s16 k;
    s16 step;
    u32 dur;
    u16 *durs;

    n = D_09CF3348_game_sub[this->unk24];
    lim = D_09CF3360_game_sub[this->unk24];
    k = D_09CF3378_game_sub[this->unk24];
    step = D_09CF3390_game_sub[this->unk24];
    dur = D_09CF33A8_game_sub[this->unk24];
    durs = D_09CF33C0_game_sub[this->unk24];
    this->unk48 |= 0x10;
    e = this->unk60;
    if (++this->unk38 >= lim) {
        this->unk48 &= ~0x10;
        set_pm0(this);
        return;
    }
    if (this->unk24 == 6) {
        if ((u8)!is_flag2(this) == 0) {
            this->unk48 &= ~0x10;
            set_pm1(this);
            return;
        }
        m = func_08865F68((UnkObj_A *)((UnkObj_A *)this->unkC), 0x12);
        v.x = -8.0f;
        v.z = 70.0f;
        v.y = 0.0f;
        vec_xform(m, &v);
        this->unk10.x = m->r[3].x + v.x;
        this->unk10.y = m->r[3].y + v.y;
        this->unk10.z = m->r[3].z + v.z;
    } else if (this->unk24 == 7) {
        if ((u8)!is_flag2(this) == 0) {
            this->unk48 &= ~0x10;
            set_pm2(this);
            return;
        }
    } else if (this->unk24 == 8) {
        if ((u8)!is_flag2(this) == 0) {
            this->unk48 &= ~0x10;
            set_pm3(this);
            return;
        }
        m = func_08865F68((UnkObj_A *)((UnkObj_A *)this->unkC), 0x14);
        v.y = 40.0f;
        v.x = 0.0f;
        v.z = 0.0f;
        vec_xform(m, &v);
        this->unk10.x = m->r[3].x + v.x;
        this->unk10.y = m->r[3].y + v.y;
        this->unk10.z = m->r[3].z + v.z;
    }
    for (i = 0; i < n; i++, e++) {
        if (e->unk0 != 0) {
            e->unk0->unk4 |= 4;
        }
        if (durs != 0) {
            dur = durs[i];
        } else {
            k = D_09CF3378_game_sub[this->unk24];
        }
        if (++e->unk42 <= 0) {
            k += step;
            continue;
        }
        if (e->unk42 == 1) {
            if (this->unk24 == 7) {
                m = func_08865F68((UnkObj_A *)((UnkObj_A *)this->unkC), 0x12);
                v.x = -8.0f + (f32)(((u16)func_088900C4(D_08A631A0, 1) & 0x1F) - 0x10);
                v.y = (f32)(((u16)func_088900C4(D_08A631A0, 1) & 0xF) - 8);
                v.z = 70.0f + (f32)(((u16)func_088900C4(D_08A631A0, 1) & 0x3F) - 0x20);
                vec_xform(m, &v);
                e->unk20.x = m->r[3].x + v.x;
                e->unk20.y = m->r[3].y + v.y;
                e->unk20.z = m->r[3].z + v.z;
            }
        } else if ((u16)dur < e->unk42) {
            k += step;
            continue;
        }
        v.x = 0.0f;
        v.y = 0.0f;
        v.z = 0.0f;
        switch (this->unk24) {
        case 0:
            key = D_09CF3278_game_sub[k];
            func_08852114(D_089CC438, key, &e->unk10, (f32)e->unk42);
            key = D_09CF3278_game_sub[(s16)(k + 1)];
            k += 2;
            func_08852114(D_089CC438, key, &tmp, (f32)e->unk42);
            if (e->unk38 != 6 && e->unk38 != 5 && e->unk38 != 4) {
                vec_rot_y(&tmp, 6.2831855f * (360.0f * (f32)this->unk3A / 65536.0f / 360.0f));
            } else {
                vec_rot_y(&tmp, 6.2831855f * (360.0f * (f32)(this->unk3A + i * 0x5555) / 65536.0f / 360.0f));
            }
            v.x += tmp.x;
            v.y += tmp.y;
            v.z += tmp.z;
            key = D_09CF3278_game_sub[k];
            k++;
            func_08852618(D_089CC438, key, &e->unk30, (f32)e->unk42);
            break;
        case 1:
            key = D_09CF3278_game_sub[k];
            func_08852114(D_089CC438, key, &e->unk10, (f32)e->unk42);
            key = D_09CF3278_game_sub[(s16)(k + 1)];
            k += 2;
            func_08852114(D_089CC438, key, &tmp, (f32)e->unk42);
            vec_rot_y(&tmp, 6.2831855f * (360.0f * (f32)this->unk3A / 65536.0f / 360.0f));
            v.x = (f32)e->unk42 * (0.030000001f * (f32)((e->unk44 & 0x3FF) - 0x200)) / (f32)dur;
            v.y = 0.0f;
            v.z = 0.0f;
            vec_xform((Mtx *)D_089CBBE4->unkC80, &v);
            v.x += tmp.x;
            v.y += tmp.y;
            v.z += tmp.z;
            break;
        case 2:
            key = D_09CF3278_game_sub[k];
            func_08852114(D_089CC438, key, &e->unk10, (f32)e->unk42);
            key = D_09CF3278_game_sub[(s16)(k + 1)];
            k += 2;
            func_08852114(D_089CC438, key, &tmp, (f32)e->unk42);
            vec_rot_y(&tmp, 6.2831855f * (360.0f * (f32)this->unk3A / 65536.0f / 360.0f));
            key = D_09CF3278_game_sub[k];
            k++;
            func_08852618(D_089CC438, key, &e->unk30, (f32)e->unk42);
            v.x = (f32)e->unk42 * (0.010000001f * (f32)((e->unk44 & 0x3FF) - 0x200)) / (f32)dur;
            v.y = 0.0f;
            v.z = 0.0f;
            vec_xform((Mtx *)D_089CBBE4->unkC80, &v);
            v.x += tmp.x;
            v.y += tmp.y;
            v.z += tmp.z;
            v.x *= this->unk3C;
            v.y *= this->unk3C;
            v.z *= this->unk3C;
            break;
        case 3:
        case 7:
            key = D_09CF3278_game_sub[k];
            k++;
            func_08852114(D_089CC438, key, &e->unk10, (f32)e->unk42);
            v.z = 5.0f * (f32)i;
            vec_xform((Mtx *)D_089CBBE4->unkC80, &v);
            break;
        case 6:
            vec_copy(&this->unk10, &e->unk20);
        case 4:
            key = D_09CF3278_game_sub[k];
            func_08852114(D_089CC438, key, &e->unk10, (f32)e->unk42);
            key = D_09CF3278_game_sub[(s16)(k + 1)];
            k += 2;
            func_08852618(D_089CC438, key, &e->unk30, (f32)e->unk42);
            v.z = 5.0f * (f32)i;
            vec_xform((Mtx *)D_089CBBE4->unkC80, &v);
            break;
        case 5:
            key = D_09CF3278_game_sub[k];
            k++;
            func_08852114(D_089CC438, key, &e->unk10, (f32)e->unk42);
            v.x = (f32)((e->unk44 & 0xF) + 0xF) * (sin_vfpu(6.2831855f * (360.0f * (f32)(this->unk38 << 11) / 65536.0f / 360.0f)) - 0.5f);
            v.y = 0.0f;
            v.z = 0.0f;
            e->unk20.y += 1.25f;
            vec_xform((Mtx *)D_089CBBE4->unkC80, &v);
            break;
        case 8:
            vec_copy(&this->unk10, &e->unk20);
            break;
        }
        { s32 d = e->unk40; e->unk3E += d; }
        if (e->unk0 != 0) {
            vec_add(&v, &e->unk20, &e->unk0->unk10);
            e->unk0->unk4 &= ~4;
        }
    }
}
}
