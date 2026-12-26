/* unit_09C813C0: 0x09C813C0-0x09C829F0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C813C0_game_sub.
 */
#include "unk_lists.h"
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09C813C0_game_sub (game_sub.ovl, ULES01213)
 *
 * Per-frame update of an effect object with a set of particles (stride 0x40
 * at +0x60) and per-kind tables (lifetime, particle count, key track start,
 * key step, per-particle duration table). Kind 14 follows a bone matrix of
 * the owner (func_08865F68). Ends through the pointer to member at +0x4C
 * (func_09C84B20_game_sub). Names are hypotheses read from the code.
 *
 * Owns three jump tables (.rodata, 34 words / 0x88 bytes each):
 * jtbl_09CFA5D0_game_sub (first kind switch), jtbl_09CFA548_game_sub (key
 * start / duration switch of the loop), jtbl_09CFA4C0_game_sub (track
 * switch); and two pointer-to-member constants {0, -1,
 * func_09C84B20_game_sub} (.data, 12 bytes each, at 0x09CEDA78 and
 * 0x09CEDA88).
 * Speed setting. Matching notes: declaration order e, i first (sets every
 * saved register); table reads n, lim, k, step, durs; the alpha-track call
 * after the track switch is a `default:` of a switch listing the kinds that
 * skip it (empty jal slot); the child add of kinds 4/19/20 uses a second
 * vec_add with swapped parameters (base registers); vec_scale takes the
 * float last.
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

static inline void vec_add2(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *src, Vec *dst, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.q C000, C000, S010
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

static inline bool is_flag2(Unk089BDE18 *o) {
    return (o->unk48 & 2) != 0;
}

static inline bool is_clear(Unk089BDE18 *o) {
    return !is_flag2(o);
}

#define DEFINE_STOP(n) \
    static inline void stop_##n(Unk089BDE18 *o) { \
        o->unk48 &= ~0x10; \
        { \
            PMF pm = (PMF)&Unk089BDE18::func_09C84B20_game_sub; \
            if (pm) { \
                o->unk4C = pm; \
            } \
        } \
    }

DEFINE_STOP(0)
DEFINE_STOP(1)

#define ANGLE(h) (6.2831855f * (360.0f * (f32)(h) / 65536.0f / 360.0f))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A631A0 *D_08A631A0;
extern u16 D_09CED8D0_game_sub[];
extern s16 D_09CED888_game_sub[];
extern s16 D_09CED918_game_sub[];
extern s16 D_09CED960_game_sub[];
extern u16 *D_09CED9A8_game_sub[];
extern char *D_09CED778_game_sub[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern s32 func_09C85818_game_sub(Unk089BDE18 *);
extern void func_09C85760_game_sub(Unk089BDE18 *);
extern void func_09C60E48_game_sub(s32 a, u8 b, u8 c, Vec *pos, f32 f);
extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void func_08852618(Unk089CC438 *arg0, char *k, f32 *out, f32 t);

void Unk089BDE18::func_09C813C0_game_sub() {
    Unk089BDE18_60 *e;
    s16 i;
    Vec tmp;
    Mtx *m;
    char *kk;
    u16 lim;
    s16 k;
    s16 n;
    s16 step;
    u16 *durs;
    u16 dur;

    n = D_09CED888_game_sub[this->unk24];
    lim = D_09CED8D0_game_sub[this->unk24];
    k = D_09CED918_game_sub[this->unk24];
    step = D_09CED960_game_sub[this->unk24];
    durs = D_09CED9A8_game_sub[this->unk24];
    this->unk48 |= 0x10;
    e = this->unk60;
    switch (this->unk24) {
    case 1:
        dur = 0x12;
        break;
    case 3:
        if (this->unk29 == 0) {
            n = 1;
        } else {
            n = this->unk29;
        }
        break;
    case 4:
        dur = 0x26;
        break;
    case 5:
    case 16:
        dur = 0x18;
        break;
    case 7:
        if (this->unk2A != 0xFF) {
            if ((u8)func_09C85818_game_sub(this) == 1) {
                func_09C85760_game_sub(this);
            } else {
                this->unk2A = 0xFF;
            }
        }
        dur = lim;
        break;
    case 10:
        dur = 6;
        break;
    case 0:
    case 6:
    case 12:
    case 13:
    case 17:
    case 18:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
    case 31:
    case 32:
    case 33:
        dur = lim;
        break;
    case 14:
        dur = lim;
        if (this->unkC->unk1D4 == 3 || is_clear(this) == 0) {
            stop_0(this);
            return;
        }
        m = func_08865F68(this->unkC, this->unk3A);
        tmp.x = 0.0f;
        tmp.y = -50.0f;
        tmp.z = 100.0f;
        vec_xform(m, &tmp, &tmp);
        this->unk10.x = m->r[3].x + tmp.x;
        this->unk10.y = m->r[3].y + tmp.y;
        this->unk10.z = m->r[3].z + tmp.z;
        break;
    case 19:
        dur = 0xF;
        break;
    case 20:
        dur = 0x12;
        break;
    }
    if (++this->unk38 >= lim) {
        stop_1(this);
        return;
    }
    if (this->unk24 == 5 && this->unk1A2 == 1 && this->unk38 == 6) {
        func_09C60E48_game_sub(0, 0xC, 0, &this->unk10, 3.5f);
    }
    for (i = 0; i < n; i++, e++) {
        if (e->unk0 != 0) {
            e->unk0->unk4 |= 4;
        }
        switch (this->unk24) {
        case 1:
        case 4:
        case 5:
        case 16:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
        case 32:
        case 33:
            k = D_09CED918_game_sub[this->unk24];
            break;
        case 2:
        case 11:
        case 15:
            dur = durs[i];
            break;
        case 3:
            if (i == 0) {
                dur = 10;
            } else {
                dur = 35;
            }
            break;
        case 9:
            if (i == 0) {
                dur = 15;
            } else {
                dur = 20;
            }
            break;
        }
        if (++e->unk34 <= 0) {
            k += step;
            continue;
        }
        if (e->unk34 >= dur) {
            k += step;
            continue;
        }
        kk = D_09CED778_game_sub[k];
        k++;
        func_08852114(D_089CC438, kk, &e->unk10, (f32)e->unk34);
        switch (this->unk24) {
        case 0:
            tmp.x = 0.0f;
            tmp.y = 0.0f;
            tmp.z = 80.0f * (f32)e->unk34 / (f32)dur;
            vec_rot_y(&tmp, ANGLE(this->unk3A));
            e->unk20.x = this->unk10.x + tmp.x;
            e->unk20.y = this->unk10.y + tmp.y;
            e->unk20.z = this->unk10.z + tmp.z;
            break;
        case 5:
        case 16:
            *(u16 *)&e->unk3A += *(u16 *)&e->unk36;
            break;
        case 1:
            kk = D_09CED778_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &e->unk20, (f32)e->unk34);
            switch (e->unk4) {
            case 0:
                break;
            case 1:
                e->unk20.x -= 40.0f;
                break;
            }
            if (i == 1 || i == 3) {
                e->unk20.x = -e->unk20.x;
            }
            e->unk20.x *= this->unk3C;
            e->unk20.y *= this->unk3C;
            e->unk20.z *= this->unk3C;
            vec_rot_y(&e->unk20, ANGLE(this->unk3A));
            e->unk20.x += this->unk10.x;
            e->unk20.y += this->unk10.y;
            e->unk20.z += this->unk10.z;
            *(u16 *)&e->unk3A += *(u16 *)&e->unk36;
            break;
        case 2:
            tmp.x = 0.0f;
            tmp.y = 0.0f;
            tmp.z = 5.0f * (f32)i;
            vec_xform((Mtx *)D_089CBBE4->unkC80, &tmp, &tmp);
            e->unk20.x = this->unk10.x + tmp.x;
            e->unk20.y = this->unk10.y + tmp.y;
            e->unk20.z = this->unk10.z + tmp.z;
            break;
        case 3:
            e->unk20.x = 0.0f;
            e->unk20.y = 0.0f;
            if (i == 0) {
                e->unk20.z = 120.0f - 50.0f * (f32)e->unk34 / (f32)dur;
            } else {
                e->unk20.z = -(30.0f * (f32)e->unk34 / (f32)dur);
            }
            *(u16 *)&e->unk3A += *(u16 *)&e->unk36;
            vec_rot_x(&e->unk20, ANGLE(this->unk3A));
            vec_rot_y(&e->unk20, ANGLE(*(u16 *)&e->unk38));
            vec_add(&e->unk20, &this->unk10, &e->unk20);
            break;
        case 4:
            vec_xform((Mtx *)D_089CBBE4->unkC80, &e->unk20, &tmp);
            *(u16 *)&e->unk3A += *(u16 *)&e->unk36;
            break;
        case 6:
            e->unk3C = this->unk3C * (1.0f + 0.2f * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF)));
            vec_copy(&this->unk10, &e->unk20);
            break;
        case 7:
            *(u16 *)&e->unk3A = func_088900C4(D_08A631A0, 1);
            e->unk3C = this->unk3C * (1.0f + 0.2f * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF)));
            vec_copy(&this->unk10, &e->unk20);
            if (e->unk34 > 23) {
                e->unk30 = (f32)(dur - e->unk34) / 13.0f;
            }
            break;
        case 9:
            tmp.x = 0.0f;
            tmp.y = 0.0f;
            tmp.z = 20.0f + (f32)(i * 3);
            vec_xform((Mtx *)D_089CBBE4->unkC80, &tmp, &tmp);
            e->unk20.x = this->unk10.x + tmp.x;
            e->unk20.y = this->unk10.y + tmp.y;
            e->unk20.z = this->unk10.z + tmp.z;
            break;
        case 10:
            tmp.x = 0.0f;
            tmp.y = 0.0f;
            tmp.z = -1000.0f;
            vec_xform((Mtx *)D_089CBBE4->unkC80, &tmp, &tmp);
            e->unk20.x = this->unk10.x + tmp.x;
            e->unk20.y = this->unk10.y + tmp.y;
            e->unk20.z = this->unk10.z + tmp.z;
            break;
        case 11:
            kk = D_09CED778_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &e->unk20, (f32)e->unk34);
            e->unk20.x *= this->unk3C;
            e->unk20.y *= this->unk3C;
            e->unk20.z *= this->unk3C;
            e->unk20.x += this->unk10.x;
            e->unk20.y += this->unk10.y;
            e->unk20.z += this->unk10.z;
            break;
        case 12:
            e->unk20.x += this->unk10.x;
            e->unk20.y += this->unk10.y;
            e->unk20.z += this->unk10.z;
            break;
        case 14:
            kk = D_09CED778_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &e->unk20, (f32)e->unk34);
            vec_xform(m, &e->unk20, &e->unk20);
            e->unk20.x += this->unk10.x;
            e->unk20.y += this->unk10.y;
            e->unk20.z += this->unk10.z;
            break;
        case 15:
            kk = D_09CED778_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &tmp, (f32)e->unk34);
            vec_rot_y(&tmp, ANGLE(this->unk3A));
            e->unk20.x = 0.0f;
            e->unk20.y = 0.0f;
            e->unk20.z = 5.0f * (f32)i;
            vec_xform((Mtx *)D_089CBBE4->unkC80, &e->unk20, &e->unk20);
            e->unk20.x += this->unk10.x + tmp.x;
            e->unk20.y += this->unk10.y + tmp.x;
            e->unk20.z += this->unk10.z + tmp.x;
            break;
        case 18:
            *(u16 *)&e->unk3A += (u16)(this->unk2A - 0x100);
            e->unk20.x = this->unk10.x;
            e->unk20.y = this->unk10.y;
            e->unk20.z = this->unk10.z;
            break;
        case 19:
        case 20:
            e->unk20.x = this->unk10.x;
            e->unk20.y = this->unk10.y;
            e->unk20.z = this->unk10.z;
            tmp.x = 0.0f;
            tmp.y = 0.0f;
            tmp.z = 5.0f * (f32)i;
            vec_xform((Mtx *)D_089CBBE4->unkC80, &tmp, &tmp);
            break;
        case 24:
        case 29:
            kk = D_09CED778_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &tmp, (f32)e->unk34);
            vec_rot_y(&tmp, ANGLE(this->unk3A));
            vec_add(&this->unk10, &tmp, &e->unk20);
            break;
        case 26:
            kk = D_09CED778_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &tmp, (f32)e->unk34);
            tmp.y += e->unk3C / 30.0f * (f32)e->unk34;
            vec_rot_y(&tmp, ANGLE(*(u16 *)&e->unk36));
            vec_add(&this->unk10, &tmp, &e->unk20);
            break;
        case 32:
            k++;
            tmp.z = 20.0f;
            vec_rot_y(&tmp, ANGLE(*(u16 *)&e->unk36));
            e->unk3C -= 3.0f;
            vec_rot_y(&tmp, ANGLE(this->unk3A));
            this->unk10.y += e->unk3C;
            e->unk20.x = e->unk20.x + tmp.x;
            e->unk20.y += e->unk3C;
            e->unk20.z = e->unk20.z + tmp.z;
            break;
        case 25:
        case 30:
        case 33:
            k++;
            tmp.z = 20.0f;
            vec_rot_y(&tmp, ANGLE(*(u16 *)&e->unk36));
            e->unk3C -= 3.0f;
            vec_rot_y(&tmp, ANGLE(this->unk3A));
            this->unk10.y += e->unk3C;
            e->unk20.x = e->unk20.x + tmp.x;
            e->unk20.y += e->unk3C;
            e->unk20.z = e->unk20.z + tmp.z;
            break;
        case 22:
            kk = D_09CED778_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &tmp, (f32)e->unk34);
            vec_rot_y(&tmp, ANGLE(this->unk3A));
            vec_add(&this->unk10, &tmp, &e->unk20);
            break;
        case 21:
        case 23:
        case 27:
        case 28:
        case 31:
            vec_copy(&this->unk10, &e->unk20);
            break;
        }
        if (step > 1) {
            switch (this->unk24) {
            case 0xF:
            case 0x16:
            case 0x18:
            case 0x1A:
            case 0x1D:
            case 0x1E:
            case 0x20:
            case 0x21:
                break;
            default:
                kk = D_09CED778_game_sub[k];
                k++;
                func_08852618(D_089CC438, kk, &e->unk30, (f32)e->unk34);
                break;
            }
        }
        if (e->unk0 != 0) {
            switch (this->unk24) {
            case 5:
            case 16:
                vec_scale(&e->unk20, &e->unk0->unk10, (f32)e->unk34);
                vec_add(&e->unk0->unk10, &this->unk10, &e->unk0->unk10);
                break;
            case 4:
            case 19:
            case 20:
                vec_add2(&tmp, &this->unk10, &e->unk0->unk10);
                break;
            default:
                vec_copy(&e->unk20, &e->unk0->unk10);
                break;
            }
            e->unk0->unk4 &= ~4;
        }
    }
}
}
