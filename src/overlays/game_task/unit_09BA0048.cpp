/* unit_09BA0048: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA0048_game_task.
 * Owns the pointer to virtual member {0, 0x24, 0} (C::v7) at 0x09C0BA90, 12
 * bytes, 8-aligned.
 */
#include "unk_lists.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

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

static inline void vec_scale(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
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

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern s16 D_09C0BA58_game_task[];
extern u16 D_09C0BA60_game_task[];
extern s16 D_09C0BA68_game_task[];
extern s16 D_09C0BA70_game_task[];
extern char *D_09C0BA40_game_task[];

extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void func_08852618(Unk089CC438 *arg0, char *k, f32 *out, f32 t);

static inline void set_pm(Unk089BDAF4 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

void Unk089BDAF4::func_09BA0048_game_task() {
    Vec tmp;
    char *kk;
    s16 i;
    s16 k;
    s16 sp;
    Unk089BDAF4_60 *e;
    u16 dur;
    s16 step;
    u16 lim;
    s16 n;

    e = this->unk60;
    n = D_09C0BA58_game_task[this->unk24];
    lim = D_09C0BA60_game_task[this->unk24];
    k = D_09C0BA68_game_task[this->unk24];
    step = D_09C0BA70_game_task[this->unk24];
    this->unk48 |= 0x10;
    switch (this->unk24) {
    case 1:
        sp = 0x3333;
        break;
    }
    if (++this->unk38 > lim) {
        this->unk48 &= ~0x10;
        set_pm(this);
    } else {
        for (i = 0; i < n; i++) {
            if (e->unk40 != 0) {
                e->unk40->unk4 |= 4;
            }
            switch (this->unk24) {
            case 1:
                k = D_09C0BA68_game_task[this->unk24];
                dur = lim;
                break;
            default:
                dur = lim;
                break;
            }
            if (++e->unk2 <= 0) {
                k += step;
                e++;
                continue;
            }
            if (e->unk2 == 1) {
            } else if (e->unk2 > dur) {
                k += step;
                e++;
                continue;
            }
            if (e->unk0 == 0xFF) {
                return;
            }
            kk = D_09C0BA40_game_task[k];
            k++;
            func_08852114(D_089CC438, kk, &e->unk20, (f32)e->unk2);
            switch (this->unk24) {
            case 0:
            case 1:
                kk = D_09C0BA40_game_task[k];
                k++;
                func_08852114(D_089CC438, kk, &e->unk10, (f32)e->unk2);
                vec_scale(&e->unk10, &e->unk10, this->unk3C);
                kk = D_09C0BA40_game_task[k];
                k++;
                break;
            default:
                kk = D_09C0BA40_game_task[k];
                k++;
                break;
            }
            func_08852618(D_089CC438, kk, &e->unk34, (f32)e->unk2);
            if (e->unk40 != 0) {
                switch (this->unk24) {
                case 0:
                    vec_copy(&e->unk10, &tmp);
                    tmp.z = 20.0f + e->unk10.z;
                    vec_rot_y(&tmp, ANG(this->unk3A));
                    vec_add(&this->unk10, &tmp, &e->unk40->unk10);
                    break;
                case 1:
                    { s32 d = e->unk3C; e->unk3A += d; }
                    vec_copy(&e->unk10, &tmp);
                    vec_rot_y(&tmp, ANG(this->unk3A + sp * i));
                    vec_add(&this->unk10, &tmp, &e->unk40->unk10);
                    break;
                }
                e->unk40->unk4 &= ~4;
            }
            e++;
        }
    }
}

}
