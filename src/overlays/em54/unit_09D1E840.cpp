/* unit_09D1E840: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E840_em54.
 * Per-frame step of an effect object: a state byte at +0x100 and a timer at
 * +0xC2. Names are hypotheses read from the code.
 */
#include "unk_lists.h"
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
typedef void (Unk09C18FD0_502C::*PMF)();

struct Part {
    char pad0[4];
    u32 flags;
    char pad8[0x18];
    Vec pos;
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
extern void func_09D1E0D8_em54(Unk089BEC5C *, Unk09C18FD0_502C *, Vec *, u8);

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

static inline void set_pmf_end(Unk089BEC5C *o) {
    F3 f;

    f.a = D_09D376A8_em54.a;
    f.b = D_09D376A8_em54.b;
    f.c = D_09D376B0_em54;
    if (__ptmf_test((f32 *)&f) != 0) {
        o->unk78 = *(PMF *)&f;
    }
}

static inline void set_pmf_none(Unk089BEC5C *o) {
    F3 f;

    f.a = D_09D37698_em54.a;
    f.b = D_09D37698_em54.b;
    f.c = D_09D376A0_em54;
    if (__ptmf_test((f32 *)&f) != 0) {
        o->unk78 = *(PMF *)&f;
    }
}

void Unk089BEC5C::func_09D1E840_em54() {
    Unk089BEC5C_100 *sub = &this->unk100;
    char *owner;

    if (((Part *)this->unk84) == 0) {
        set_pmf_none(this);
        return;
    }
    if (++this->unkC2 <= 0) {
        return;
    }
    if (this->unkC2 > D_09D37588_em54[sub->unk0]) {
        switch (sub->unk0) {
        case 0:
            this->unkC2 = 1;
            sub->unk0 = 1;
            if (sub->unk3 == 0) {
                if (this->unk18 == cur_id(D_089CC438)) {
                    owner = ((char *)this->unk10);
                    func_09ACB3E0((UnkObj_A *)owner, 0x24, D_089AA1C8[*(u8 *)(owner + 0x1E8)],
                                  func_08866284((UnkObj_A *)owner), 0, (Vec *)this->unk40, 0xE);
                }
                sub->unk3++;
            }
            if (this->unkD != 4 && this->unkD != 5 && this->unk8A < 7) {
                func_09D1E0D8_em54(this, this, &sub->unk10, (u8)(f32)(this->unk8A + 1));
            }
            break;
        case 1:
            this->unkC2 = 1;
            sub->unk0 = 2;
            sub->unk4 = to_ang(360.0f * func_088526B4(D_089CC438));
            sub->unk6 = (s32)(0.5f + 65536.0f * (10.0f * func_088526F8(D_089CC438) / D_09D3758A_em54) / 360.0f);
            sub->unk8 = (100.0f + 100.0f * func_088526B4(D_089CC438)) / D_09D3758A_em54;
            break;
        default:
        case 2:
            set_pmf_end(this);
            return;
        }
    } else {
        switch (sub->unk0) {
        case 0:
            break;
        case 1:
            break;
        case 2:
            sub->unk4 += sub->unk6;
            this->unk40[1] += sub->unk8;
            break;
        }
    }
    vec_copy((Vec *)this->unk40, &((Part *)this->unk84)->pos);
    ((Part *)this->unk84)->flags &= ~4;
}

}
