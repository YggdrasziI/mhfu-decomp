/* unit_09D3F580: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D3F580_em75.
 * Relative of func_09ACCAF8_game_task (src/overlays/game_task/unit_09ACCAF8.c).
 * VFPU code in asm blocks. Member names are hypotheses read from the code.
 * func_09AB9FC8 gets 1 as its fourth argument: the original does not set a3,
 * which still holds the 1 compared with the previous result.
 */
#include "unk_player.h"

#pragma exceptions off

typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

#include "unk_objects.h"
#include "unk_records.h"
#include "unk_kinds.h"

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;
extern UnkRec1D0_A D_09BB89B0[];
extern f32 D_09BC83C0[][4];

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_09ADA6B0(UnkObj_A *self, char *e);
extern s32 func_09AB9FC8(UnkObj_A *self, u8 id, Vec *out, s32 flag);
extern u16 func_09AC8AF0(UnkObj_A *self, Vec *a, Vec *b);
extern s32 func_09ACCFA0(Unk09AC46B0 *self, s32 i);
extern s32 *func_09AD2B18(UnkObj_A *self, s32 k, u8 i);
extern void func_09AD29F8(Unk09AC46B0 *self, s32 a, s32 b, u8 i);
extern void func_09ACCFF8(Unk09AC46B0 *self, u8 i, s32 k, s32 m);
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

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    dist3(b, a, &r);
    return r;
}

void Unk089BB69C::func_09D3F580_em75() {
    Vec b;
    Vec a;
    Vec t;
    f32 *row;
    Unk088CE05C *e;
    s32 i;
    s32 bit;
    s32 k;
    f32 *d;

    i = 0;
    do {
        e = func_088DCEBC(D_09A4F0C4, i);
        if (e == 0) {
            continue;
        }
        if ((s32)((e->unk4 & 1) != 0) == 0) {
            continue;
        }
        if ((u8)func_09ADA6B0((UnkObj_A *)this, (char *)e) == 1) {
            continue;
        }
        if (this->unk29A == e->unk29A && e->unk298 != 3) {
            row = D_09BC83C0[D_09BB89B0[this->unk1E8].unk14C[4]];
            func_09AB9FC8((UnkObj_A *)this, i, &t, 1);
            vec_set(&a, this->unk200, 0.0f, this->unk208, 1.0f);
            vec_set(&b, t.x, 0.0f, t.z, 1.0f);
            *(f32 *)((char *)this + 0x668 + i * 4) = vec_dist(&a, &b);
            this->unk698[i] = func_09AC8AF0((UnkObj_A *)this, &a, &b);
            if (this->unk1E8 == 0x51 && this->unk3CF == 2) {
                *(f32 *)((char *)this + 0x658 + i * 4) = *(f32 *)((char *)this + 0x668 + i * 4);
            } else {
                *(f32 *)((char *)this + 0x658 + i * 4) = vec_dist((Vec *)&this->unk200, &t);
            }
            d = (f32 *)((char *)this + 0x658 + i * 4);
            if (*d <= *(f32 *)(this->unk644 + 0x1C)) {
                bit = 1 << i;
                this->unk6D8 |= (u8)bit;
                k = func_09ACCFA0(this, i);
                k = (s8)k;
                if (*d <= row[k]) {
                    this->unk503 |= (u8)bit;
                    this->unk514[i] =
                        D_09BB89B0[this->unk1E8].unk146;
                }
                if (this->unk678[0] >= *d && this->unk678[0] >= 0.0f) {
                    s32 *r = func_09AD2B18((UnkObj_A *)this, 3, i);
                    func_09AD29F8(this, r[0], r[1], i);
                    func_09ACCFF8(this, i, 0, k);
                } else if (this->unk678[1] >= *d && this->unk678[1] >= 0.0f) {
                    s32 *r = func_09AD2B18((UnkObj_A *)this, 4, i);
                    func_09AD29F8(this, r[0], r[1], i);
                    func_09ACCFF8(this, i, 1, k);
                } else if (this->unk678[2] >= *d && this->unk678[2] >= 0.0f) {
                    s32 *r = func_09AD2B18((UnkObj_A *)this, 5, i);
                    func_09AD29F8(this, r[0], r[1], i);
                    func_09ACCFF8(this, i, 2, k);
                } else if (this->unk678[3] >= *d && this->unk678[3] >= 0.0f) {
                    s32 *r = func_09AD2B18((UnkObj_A *)this, 6, i);
                    func_09AD29F8(this, r[0], r[1], i);
                    func_09ACCFF8(this, i, 3, k);
                }
            } else {
                this->unk6D8 &= (u8)~(1 << i);
                *(s32 *)((char *)this + 0x688 + i * 4) = 0;
            }
        } else {
            this->unk6D8 &= (u8)~(1 << i);
            this->unk688[i] = 0;
        }
    } while (++i < 4);
}
