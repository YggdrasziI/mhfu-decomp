/* unit_09D1E840: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E840_em54.
 * Per-frame step of an effect object: a state byte at +0x100 and a timer at
 * +0xC2. Names are hypotheses read from the code.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef void (Unk09C18FD0_502C::*PMF)();

struct Sub {
    u8 state;
    u8 b1, b2, b3;
    s16 ang;
    s16 spin;
    f32 speed;
    f32 scale;
    Vec v10;
};

struct Part {
    char pad0[4];
    u32 flags;
    char pad8[0x18];
    Vec pos;
};

struct Obj : Unk09C18FD0_502C {
    char padE0[0x20];
    Sub sub;
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern s8 D_089AA1C8[];
extern s8 D_09D37588_em54[];
extern s8 D_09D3758A_em54;
extern F2 D_09D37698_em54;
extern f32 D_09D376A0_em54;
extern F2 D_09D376A8_em54;
extern f32 D_09D376B0_em54;
extern s32 __ptmf_test(f32 *);
extern f32 func_088526B4(Unk089CC438 *);
extern f32 func_088526F8(Unk089CC438 *);
extern s32 func_08866284(UnkObj_A *);
extern void func_09ACB3E0(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
extern void func_09D1E0D8_em54(Obj *, Unk09C18FD0_502C *, Vec *, u8);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline s16 to_ang(f32 a) {
    return (s32)(0.5f + 65536.0f * a / 360.0f);
}

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

static inline void set_pmf_end(Obj *o) {
    F3 f;

    f.a = D_09D376A8_em54.a;
    f.b = D_09D376A8_em54.b;
    f.c = D_09D376B0_em54;
    if (__ptmf_test((f32 *)&f) != 0) {
        o->unk78 = *(PMF *)&f;
    }
}

static inline void set_pmf_none(Obj *o) {
    F3 f;

    f.a = D_09D37698_em54.a;
    f.b = D_09D37698_em54.b;
    f.c = D_09D376A0_em54;
    if (__ptmf_test((f32 *)&f) != 0) {
        o->unk78 = *(PMF *)&f;
    }
}

void func_09D1E840_em54(Obj *o) {
    Sub *sub = &o->sub;
    char *owner;

    if (((Part *)o->unk84) == 0) {
        set_pmf_none(o);
        return;
    }
    if (++*(s16 *)&o->unkC2 <= 0) {
        return;
    }
    if (*(s16 *)&o->unkC2 > D_09D37588_em54[sub->state]) {
        switch (sub->state) {
        case 0:
            o->unkC2 = 1;
            sub->state = 1;
            if (sub->b3 == 0) {
                if (o->unk18 == cur_id(D_089CC438)) {
                    owner = ((char *)o->unk10);
                    func_09ACB3E0((UnkObj_A *)owner, 0x24, D_089AA1C8[*(u8 *)(owner + 0x1E8)],
                                  func_08866284((UnkObj_A *)owner), 0, (Vec *)o->unk40, 0xE);
                }
                sub->b3++;
            }
            if (o->unkD != 4 && o->unkD != 5 && o->unk8A < 7) {
                func_09D1E0D8_em54(o, o, &sub->v10, (u8)(f32)(o->unk8A + 1));
            }
            break;
        case 1:
            o->unkC2 = 1;
            sub->state = 2;
            sub->ang = to_ang(360.0f * func_088526B4(D_089CC438));
            sub->spin = (s32)(0.5f + 65536.0f * (10.0f * func_088526F8(D_089CC438) / D_09D3758A_em54) / 360.0f);
            sub->speed = (100.0f + 100.0f * func_088526B4(D_089CC438)) / D_09D3758A_em54;
            break;
        default:
        case 2:
            set_pmf_end(o);
            return;
        }
    } else {
        switch (sub->state) {
        case 0:
            break;
        case 1:
            break;
        case 2:
            sub->ang += sub->spin;
            o->unk40[1] += sub->speed;
            break;
        }
    }
    vec_copy((Vec *)o->unk40, &((Part *)o->unk84)->pos);
    ((Part *)o->unk84)->flags &= ~4;
}

}
