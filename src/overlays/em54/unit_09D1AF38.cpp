#include "unk_lists.h"
#include "unk_ground.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* unit_09D1AF38: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1AF38_em54.
 * Update of an object made of several parts (0x50 bytes each from +0x100):
 * end of life test, effects every fifth frame, ground test by kind (+0xD),
 * then one step of every active part.
 * Owns five pointers to virtual member {0, 0x28, 0} (C::v8), 12 bytes each,
 * 8-aligned: 0x09D350F8, 0x09D35108, 0x09D35118, 0x09D35128, 0x09D35138.
 * Names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef void (Unk09C18FD0_502C::*PMF)();

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62D8C *D_08A62D8C;
extern s8 D_089AA1C8[];
extern Unk09D1A060 *D_09D1A060;
extern char *D_09D34F88_em54[];
extern Vec D_09D35000_em54[];
extern Vec D_09D35040_em54;
extern Vec D_09D35050_em54;
extern Vec D_09D35060_em54;
extern Vec D_09D35070_em54;
extern s16 D_09D350A0_em54[];
extern s16 D_09D350A8_em54[];
extern f32 D_09D350B0_em54[];

extern void func_09B67B98(Unk09C18FD0_502C *);
extern f32 func_09C3DA00(Unk09D1A060 *, Vec *);
extern f32 func_088575C0(Unk089CC438 *, Vec *, Vec *);
extern void func_08884C9C(Unk08A62D8C *, f32);
extern s32 func_08866284(UnkObj_A *);
extern void func_09ACB3E0(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
extern void func_08852114(Unk089CC438 *arg0, f32 t, char *k, Vec *out);
extern f32 func_088526F8(Unk089CC438 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09D1A4A0_em54(Unk089BEB90 *, Unk09C18FD0_502C *, s32, s32);
extern void func_09D1C010_em54(Unk089BEB90 *, Unk089BEB90_E0_20 *, s32);
extern void func_09D1C050_em54(Unk089BEB90 *, Unk089BEB90_E0_20 *);
extern void func_09D1CE78_em54(Unk089BEB90 *, Vec *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add3(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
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

static inline f32 abs_vfpu(f32 x) {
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

static inline void set_pm0(Unk089BEB90 *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;
    if (pm) {
        o->unk78 = pm;
    }
}

static inline void set_pm1(Unk089BEB90 *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;
    if (pm) {
        o->unk78 = pm;
    }
}

static inline void set_pm2(Unk089BEB90 *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;
    if (pm) {
        o->unk78 = pm;
    }
}

static inline void set_pm3(Unk089BEB90 *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;
    if (pm) {
        o->unk78 = pm;
    }
}

static inline void set_pm4(Unk089BEB90 *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;
    if (pm) {
        o->unk78 = pm;
    }
}

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

static inline void spawn_hit(Unk089BEB90 *o) {
    char *owner;

    if (o->unk18 == cur_id(D_089CC438) && o->unkC2 % 5 == 0) {
        func_08884C9C(D_08A62D8C, func_088575C0(D_089CC438, &o->unkA0, &o->unk40));
        owner = ((char *)o->unk10);
        func_09ACB3E0((UnkObj_A *)owner, 0x3E, D_089AA1C8[*(u8 *)(owner + 0x1E8)], func_08866284((UnkObj_A *)owner), 0, &o->unk40, 0x11);
    }
}

void Unk089BEB90::func_09D1AF38_em54() {
    Vec off;
    Vec rnd;
    Vec tmp;
    s16 count;
    Unk089BEB90_E0 *sub;
    Unk089BEB90_E0_20 *p;
    s16 i;
    s16 life;
    Unk089BEB90_E0_20 *q;
    f32 y;
    f32 k;
    f32 d;
    f32 top;
    f32 s;
    s32 ang;
    char *key;

    life = D_09D350A8_em54[this->unkD];
    count = D_09D350A0_em54[this->unkD];
    sub = &this->unkE0;
    q = sub->unk20;
    this->unk1D = 99;
    vec_copy(&this->unk40, &this->unk50);
    func_09B67B98(this);
    if (++this->unkC2 > life) {
        switch (this->unkD) {
        case 0:
        case 1:
        case 2:
            if (this->unk18 == cur_id(D_089CC438)) {
                y = func_09C3DA00(D_09D1A060, &this->unk40);
                vec_copy(&this->unk40, &tmp);
                switch (this->unkD) {
                case 0:
                case 2:
                    k = D_09D35000_em54[0].y * D_09D350B0_em54[sub->unk18];
                    if (abs_vfpu(this->unk40.y - (y + k)) <= 50.0f) {
                        tmp.y = y;
                    } else {
                        tmp.y -= k;
                    }
                    break;
                case 1:
                    if (this->unk40.y <= y && y - this->unk40.y <= 100.0f) {
                        tmp.y = y;
                    }
                    break;
                }
                func_09D1CE78_em54(this, &tmp);
            }
            break;
        }
        this->unk1D = 0;
        this->unk14 = 0;
        set_pm0(this);
        return;
    }
    if (this->unkD == 3) {
        return;
    }
    switch (this->unkD) {
    case 0:
        if (this->unkC2 > 5 && (this->unkC2 - 5) % 4 == 0) {
            func_09D1A4A0_em54(this, this, 3, 0);
        }
        spawn_hit(this);
        break;
    case 2:
        switch (this->unk8A) {
        case 1:
            if (this->unkC2 % 4 == 0) {
                switch (sub->unk18) {
                case 2:
                case 5:
                    func_09D1A4A0_em54(this, this, 3, 1);
                    break;
                default:
                    func_09D1A4A0_em54(this, this, 3, 0);
                    break;
                }
            }
            spawn_hit(this);
            break;
        }
        break;
    }
    sub->unk16 += 0x71C;
    y = func_09C3DA00(D_09D1A060, &this->unk40);
    key = D_09D34F88_em54[0];
    func_08852114(D_089CC438, (f32)(this->unkC2 % 4), key, &sub->unk0);
    sub->unk0.x *= D_09D350B0_em54[sub->unk18];
    sub->unk0.y *= D_09D350B0_em54[sub->unk18];
    sub->unk0.z *= D_09D350B0_em54[sub->unk18];
    switch (this->unkD) {
    case 0:
        k = D_09D35000_em54[0].y * D_09D350B0_em54[sub->unk18];
        if (abs_vfpu(this->unk40.y - (y + k)) > 50.0f) {
            tmp.x = this->unk40.x;
            tmp.y = this->unk40.y - k;
            tmp.z = this->unk40.z;
            func_09D1CE78_em54(this, &tmp);
            this->unk1D = 0;
            this->unk14 = 0;
            set_pm1(this);
            return;
        } else {
            this->unk40.y = y + k;
        }
        break;
    case 1:
        if (this->unk40.y <= y) {
            if (y - this->unk40.y > 100.0f) {
                func_09D1CE78_em54(this, &this->unk40);
                this->unk1D = 0;
            } else {
                tmp.x = this->unk40.x;
                tmp.y = y;
                tmp.z = this->unk40.z;
                func_09D1CE78_em54(this, &tmp);
                this->unk1D = 0;
            }
            this->unk14 = 0;
            set_pm2(this);
            return;
        }
        break;
    case 2:
        k = D_09D35000_em54[0].y * D_09D350B0_em54[sub->unk18];
        switch (this->unk89) {
        case 0:
            top = y + k;
            d = this->unk40.y - top;
            if (d < 0.0f) {
                tmp.x = this->unk40.x;
                tmp.y = this->unk40.y - k;
                tmp.z = this->unk40.z;
                func_09D1CE78_em54(this, &tmp);
                this->unk1D = 0;
                this->unk14 = 0;
                set_pm3(this);
                return;
            }
            ang = (u16)(u32)((f32)(u32)sub->unk14 * (d - k) / (sub->unk10 - k));
            if (ang <= 0x200) {
                this->unk90[0] = 0;
                this->unk40.y = top;
                this->unk89++;
                for (i = 0; i < count; i++, q++) {
                    q->unk43 = 1;
                }
                this->unk8A++;
            } else if (ang <= this->unk90[0]) {
                this->unk90[0] = ang;
            }
            this->unkA0.x = 0.0f;
            this->unkA0.y = 0.0f;
            this->unkA0.z = 100.0f;
            vec_rot_x(&this->unkA0, ANG(this->unk90[0]));
            vec_rot_y(&this->unkA0, ANG(this->unk90[1]));
            break;
        case 1:
            if (abs_vfpu(this->unk40.y - (y + k)) > 50.0f) {
                tmp.x = this->unk40.x;
                tmp.y = this->unk40.y - k;
                tmp.z = this->unk40.z;
                func_09D1CE78_em54(this, &tmp);
                this->unk1D = 0;
                this->unk14 = 0;
                set_pm4(this);
                return;
            } else {
                this->unk40.y = y + k;
            }
            break;
        }
        break;
    }
    if (this->unk84 != 0) {
        vec_copy(&this->unk40, &this->unk84->unk20);
        this->unk84->unk4 &= ~4;
    }
    p = sub->unk20;
    for (i = 0; i < count; i++, p++) {
        if (p->unk43 != 0) {
            if (p->unk3E == 0) {
                vec_copy(&this->unk40, &p->unk0);
                p->unk3C = func_088900C4(D_08A631A0, 1) & 0xFFFF;
                switch (p->unk42) {
                case 0:
                    p->unk3C = func_088900C4(D_08A631A0, 1) & 0xFFFF;
                    p->unk45 = func_088900C4(D_08A631A0, 1) & 4;
                    vec_copy(&D_09D35050_em54, &rnd);
                    rnd.x *= func_088526F8(D_089CC438);
                    rnd.y *= func_088526F8(D_089CC438);
                    rnd.z *= func_088526F8(D_089CC438);
                    vec_copy(&D_09D35040_em54, &off);
                    vec_add3(&rnd, &off, &off);
                    break;
                case 1:
                    p->unk3C = func_088900C4(D_08A631A0, 1) & 0xFFFF;
                    p->unk45 = func_088900C4(D_08A631A0, 1) & 6;
                    vec_copy(&D_09D35000_em54[i + 1], &off);
                    break;
                case 2:
                    p->unk38 = (s16)(func_088900C4(D_08A631A0, 1) % 0x38E) - 0x38E;
                    p->unk3A = (s16)(func_088900C4(D_08A631A0, 1) % 0x71C) - 0x71C;
                    p->unk3C = (s16)(func_088900C4(D_08A631A0, 1) % 0x71C) - 0x71C;
                    vec_copy(&D_09D35070_em54, &rnd);
                    rnd.x *= func_088526F8(D_089CC438);
                    rnd.y *= func_088526F8(D_089CC438);
                    rnd.z *= func_088526F8(D_089CC438);
                    vec_copy(&D_09D35060_em54, &off);
                    vec_add3(&rnd, &off, &off);
                    break;
                }
                s = D_09D350B0_em54[sub->unk18];
                off.x *= s;
                off.y *= s;
                off.z *= s;
                vec_rot_y(&off, ANG(this->unk90[1]));
                vec_add3(&off, &p->unk0, &p->unk0);
                switch (p->unk42) {
                case 1:
                    p->unk0.y = func_09C3DA00(D_09D1A060, &p->unk0);
                    break;
                }
            } else if (p->unk3E > 0) {
                switch (p->unk42) {
                case 1:
                    if (p->unk3E < 11) {
                        p->unk0.x += p->unk20.x;
                        p->unk0.y += p->unk20.y;
                        p->unk0.z += p->unk20.z;
                        func_09D1C010_em54(this, p, 0x444);
                    }
                    break;
                case 0:
                    if (p->unk3E < 9) {
                        func_09D1C010_em54(this, p, 0x444);
                    }
                    break;
                case 2:
                    if (p->unk3E < 7) {
                        p->unk0.x += p->unk20.x;
                        p->unk0.y += p->unk20.y;
                        p->unk0.z += p->unk20.z;
                    }
                    break;
                }
            }
            if (p->unk3E >= 0) {
                func_09D1C050_em54(this, p);
            }
            p->unk3E++;
            switch (p->unk42) {
            case 1:
                if (p->unk3E >= 10) {
                    if (this->unkC2 + 10 > life) {
                        p->unk43 = 0;
                    } else {
                        p->unk3E = 0;
                    }
                }
                break;
            case 0:
                if (p->unk3E >= 8) {
                    if (this->unkC2 + 8 > life) {
                        p->unk43 = 0;
                    } else {
                        p->unk3E = 0;
                    }
                }
                break;
            case 2:
                if (p->unk3E >= 6) {
                    if (this->unkC2 + 6 > life) {
                        p->unk43 = 0;
                    } else {
                        p->unk3E = 0;
                    }
                }
                break;
            }
        }
    }
}

}
