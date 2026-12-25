#include "unk_nodes.h"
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

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef void (Unk09C18FD0_502C::*PMF)();

typedef struct Part {
    Vec pos;
    Vec scale;
    Vec vel;
    char *node;
    char pad34[4];
    s16 rx;
    s16 ry;
    s16 rz;
    s16 frame;
    char pad40[2];
    s8 kind;
    u8 active;
    u8 alpha;
    u8 flags;
    char pad46[0xA];
} Part;

typedef struct Sub {
    Vec scale;
    f32 h10;
    u16 h14;
    s16 h16;
    u8 size;
    char pad19[7];
    Part parts[6];
} Sub;

typedef struct Node {
    char pad0[4];
    s32 flags;
    char pad8[0x18];
    Vec pos;
} Node;

typedef struct Obj : Unk09C18FD0_502C {
    Sub sub;
} Obj;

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
extern void func_09D1A4A0_em54(Obj *, Unk09C18FD0_502C *, s32, s32);
extern void func_09D1C010_em54(Obj *, Part *, s32);
extern void func_09D1C050_em54(Obj *, Part *);
extern void func_09D1CE78_em54(Obj *, Vec *);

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

static inline void set_pm0(Obj *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;
    if (pm) {
        o->unk78 = pm;
    }
}

static inline void set_pm1(Obj *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;
    if (pm) {
        o->unk78 = pm;
    }
}

static inline void set_pm2(Obj *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;
    if (pm) {
        o->unk78 = pm;
    }
}

static inline void set_pm3(Obj *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;
    if (pm) {
        o->unk78 = pm;
    }
}

static inline void set_pm4(Obj *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;
    if (pm) {
        o->unk78 = pm;
    }
}

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

static inline void spawn_hit(Obj *o) {
    char *owner;

    if (o->unk18 == cur_id(D_089CC438) && *(s16 *)&o->unkC2 % 5 == 0) {
        func_08884C9C(D_08A62D8C, func_088575C0(D_089CC438, (Vec *)o->unkA0, (Vec *)o->unk40));
        owner = ((char *)o->unk10);
        func_09ACB3E0((UnkObj_A *)owner, 0x3E, D_089AA1C8[*(u8 *)(owner + 0x1E8)], func_08866284((UnkObj_A *)owner), 0, (Vec *)o->unk40, 0x11);
    }
}

void func_09D1AF38_em54(Obj *o) {
    Vec off;
    Vec rnd;
    Vec tmp;
    s16 count;
    Sub *sub;
    Part *p;
    s16 i;
    s16 life;
    Part *q;
    f32 y;
    f32 k;
    f32 d;
    f32 top;
    f32 s;
    s32 ang;
    char *key;

    life = D_09D350A8_em54[o->unkD];
    count = D_09D350A0_em54[o->unkD];
    sub = &o->sub;
    q = sub->parts;
    o->unk1D = 99;
    vec_copy((Vec *)o->unk40, (Vec *)o->unk50);
    func_09B67B98(o);
    if (++*(s16 *)&o->unkC2 > life) {
        switch (o->unkD) {
        case 0:
        case 1:
        case 2:
            if (o->unk18 == cur_id(D_089CC438)) {
                y = func_09C3DA00(D_09D1A060, (Vec *)o->unk40);
                vec_copy((Vec *)o->unk40, &tmp);
                switch (o->unkD) {
                case 0:
                case 2:
                    k = D_09D35000_em54[0].y * D_09D350B0_em54[sub->size];
                    if (abs_vfpu(o->unk40[1] - (y + k)) <= 50.0f) {
                        tmp.y = y;
                    } else {
                        tmp.y -= k;
                    }
                    break;
                case 1:
                    if (o->unk40[1] <= y && y - o->unk40[1] <= 100.0f) {
                        tmp.y = y;
                    }
                    break;
                }
                func_09D1CE78_em54(o, &tmp);
            }
            break;
        }
        o->unk1D = 0;
        o->unk14 = 0;
        set_pm0(o);
        return;
    }
    if (o->unkD == 3) {
        return;
    }
    switch (o->unkD) {
    case 0:
        if (*(s16 *)&o->unkC2 > 5 && (*(s16 *)&o->unkC2 - 5) % 4 == 0) {
            func_09D1A4A0_em54(o, o, 3, 0);
        }
        spawn_hit(o);
        break;
    case 2:
        switch (o->unk8A) {
        case 1:
            if (*(s16 *)&o->unkC2 % 4 == 0) {
                switch (sub->size) {
                case 2:
                case 5:
                    func_09D1A4A0_em54(o, o, 3, 1);
                    break;
                default:
                    func_09D1A4A0_em54(o, o, 3, 0);
                    break;
                }
            }
            spawn_hit(o);
            break;
        }
        break;
    }
    sub->h16 += 0x71C;
    y = func_09C3DA00(D_09D1A060, (Vec *)o->unk40);
    key = D_09D34F88_em54[0];
    func_08852114(D_089CC438, (f32)(*(s16 *)&o->unkC2 % 4), key, &sub->scale);
    sub->scale.x *= D_09D350B0_em54[sub->size];
    sub->scale.y *= D_09D350B0_em54[sub->size];
    sub->scale.z *= D_09D350B0_em54[sub->size];
    switch (o->unkD) {
    case 0:
        k = D_09D35000_em54[0].y * D_09D350B0_em54[sub->size];
        if (abs_vfpu(o->unk40[1] - (y + k)) > 50.0f) {
            tmp.x = o->unk40[0];
            tmp.y = o->unk40[1] - k;
            tmp.z = o->unk40[2];
            func_09D1CE78_em54(o, &tmp);
            o->unk1D = 0;
            o->unk14 = 0;
            set_pm1(o);
            return;
        } else {
            o->unk40[1] = y + k;
        }
        break;
    case 1:
        if (o->unk40[1] <= y) {
            if (y - o->unk40[1] > 100.0f) {
                func_09D1CE78_em54(o, (Vec *)o->unk40);
                o->unk1D = 0;
            } else {
                tmp.x = o->unk40[0];
                tmp.y = y;
                tmp.z = o->unk40[2];
                func_09D1CE78_em54(o, &tmp);
                o->unk1D = 0;
            }
            o->unk14 = 0;
            set_pm2(o);
            return;
        }
        break;
    case 2:
        k = D_09D35000_em54[0].y * D_09D350B0_em54[sub->size];
        switch (o->unk89) {
        case 0:
            top = y + k;
            d = o->unk40[1] - top;
            if (d < 0.0f) {
                tmp.x = o->unk40[0];
                tmp.y = o->unk40[1] - k;
                tmp.z = o->unk40[2];
                func_09D1CE78_em54(o, &tmp);
                o->unk1D = 0;
                o->unk14 = 0;
                set_pm3(o);
                return;
            }
            ang = (u16)(u32)((f32)(u32)sub->h14 * (d - k) / (sub->h10 - k));
            if (ang <= 0x200) {
                o->unk90[0] = 0;
                o->unk40[1] = top;
                o->unk89++;
                for (i = 0; i < count; i++, q++) {
                    q->active = 1;
                }
                o->unk8A++;
            } else if (ang <= o->unk90[0]) {
                o->unk90[0] = ang;
            }
            o->unkA0[0] = 0.0f;
            o->unkA0[1] = 0.0f;
            o->unkA0[2] = 100.0f;
            vec_rot_x((Vec *)o->unkA0, ANG(o->unk90[0]));
            vec_rot_y((Vec *)o->unkA0, ANG(o->unk90[1]));
            break;
        case 1:
            if (abs_vfpu(o->unk40[1] - (y + k)) > 50.0f) {
                tmp.x = o->unk40[0];
                tmp.y = o->unk40[1] - k;
                tmp.z = o->unk40[2];
                func_09D1CE78_em54(o, &tmp);
                o->unk1D = 0;
                o->unk14 = 0;
                set_pm4(o);
                return;
            } else {
                o->unk40[1] = y + k;
            }
            break;
        }
        break;
    }
    if (((Node *)o->unk84) != 0) {
        vec_copy((Vec *)o->unk40, &((Node *)o->unk84)->pos);
        ((Node *)o->unk84)->flags &= ~4;
    }
    p = sub->parts;
    for (i = 0; i < count; i++, p++) {
        if (p->active != 0) {
            if (p->frame == 0) {
                vec_copy((Vec *)o->unk40, &p->pos);
                p->rz = func_088900C4(D_08A631A0, 1) & 0xFFFF;
                switch (p->kind) {
                case 0:
                    p->rz = func_088900C4(D_08A631A0, 1) & 0xFFFF;
                    p->flags = func_088900C4(D_08A631A0, 1) & 4;
                    vec_copy(&D_09D35050_em54, &rnd);
                    rnd.x *= func_088526F8(D_089CC438);
                    rnd.y *= func_088526F8(D_089CC438);
                    rnd.z *= func_088526F8(D_089CC438);
                    vec_copy(&D_09D35040_em54, &off);
                    vec_add3(&rnd, &off, &off);
                    break;
                case 1:
                    p->rz = func_088900C4(D_08A631A0, 1) & 0xFFFF;
                    p->flags = func_088900C4(D_08A631A0, 1) & 6;
                    vec_copy(&D_09D35000_em54[i + 1], &off);
                    break;
                case 2:
                    p->rx = (s16)(func_088900C4(D_08A631A0, 1) % 0x38E) - 0x38E;
                    p->ry = (s16)(func_088900C4(D_08A631A0, 1) % 0x71C) - 0x71C;
                    p->rz = (s16)(func_088900C4(D_08A631A0, 1) % 0x71C) - 0x71C;
                    vec_copy(&D_09D35070_em54, &rnd);
                    rnd.x *= func_088526F8(D_089CC438);
                    rnd.y *= func_088526F8(D_089CC438);
                    rnd.z *= func_088526F8(D_089CC438);
                    vec_copy(&D_09D35060_em54, &off);
                    vec_add3(&rnd, &off, &off);
                    break;
                }
                s = D_09D350B0_em54[sub->size];
                off.x *= s;
                off.y *= s;
                off.z *= s;
                vec_rot_y(&off, ANG(o->unk90[1]));
                vec_add3(&off, &p->pos, &p->pos);
                switch (p->kind) {
                case 1:
                    p->pos.y = func_09C3DA00(D_09D1A060, &p->pos);
                    break;
                }
            } else if (p->frame > 0) {
                switch (p->kind) {
                case 1:
                    if (p->frame < 11) {
                        p->pos.x += p->vel.x;
                        p->pos.y += p->vel.y;
                        p->pos.z += p->vel.z;
                        func_09D1C010_em54(o, p, 0x444);
                    }
                    break;
                case 0:
                    if (p->frame < 9) {
                        func_09D1C010_em54(o, p, 0x444);
                    }
                    break;
                case 2:
                    if (p->frame < 7) {
                        p->pos.x += p->vel.x;
                        p->pos.y += p->vel.y;
                        p->pos.z += p->vel.z;
                    }
                    break;
                }
            }
            if (p->frame >= 0) {
                func_09D1C050_em54(o, p);
            }
            p->frame++;
            switch (p->kind) {
            case 1:
                if (p->frame >= 10) {
                    if (*(s16 *)&o->unkC2 + 10 > life) {
                        p->active = 0;
                    } else {
                        p->frame = 0;
                    }
                }
                break;
            case 0:
                if (p->frame >= 8) {
                    if (*(s16 *)&o->unkC2 + 8 > life) {
                        p->active = 0;
                    } else {
                        p->frame = 0;
                    }
                }
                break;
            case 2:
                if (p->frame >= 6) {
                    if (*(s16 *)&o->unkC2 + 6 > life) {
                        p->active = 0;
                    } else {
                        p->frame = 0;
                    }
                }
                break;
            }
        }
    }
}

}
