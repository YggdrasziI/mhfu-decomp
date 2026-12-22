/* unit_09ACCAF8: 0x09ACCAF8-0x09ACCFA0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACCAF8_game_task.
 * VFPU code in asm blocks. Member names are hypotheses read from the code.
 * dist3 takes (b, a, out): that parameter order sets the address registers.
 * k is an s32 holding (s8)f(): an s8 local re-extends it before each call.
 * func_09AB9FC8_game_task gets 1 as its fourth argument: the original does
 * not set a3, which still holds the 1 compared with the previous result.
 */

typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

#include "unk_objects.h"
#include "unk_records.h"

extern s32 D_09A4F0C4;
extern UnkRec1D0_A D_09BB89B0_game_task[];
extern f32 D_09BC83C0_game_task[][4];

extern char *func_088DCEBC(s32, s32);
extern s32 func_09ADA6B0_game_task(UnkObj_A *self, char *e);
extern void func_09AB9FC8_game_task(UnkObj_A *self, u8 id, Vec *out, s32 flag);
extern u16 func_09AC8AF0_game_task(UnkObj_A *self, Vec *a, Vec *b);
extern s32 func_09ACCFA0_game_task(UnkObj_A *self, s32 i);
extern s32 *func_09AD2B18_game_task(UnkObj_A *self, s32 k, u8 i);
extern void func_09AD29F8_game_task(UnkObj_A *self, s32 a, s32 b, u8 i);
extern void func_09ACCFF8_game_task(UnkObj_A *self, u8 i, s32 k, s32 m);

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

void func_09ACCAF8_game_task(UnkObj_A *self) {
    Vec b;
    Vec a;
    Vec t;
    f32 *row;
    char *e;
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
        if ((s32)((*(s32 *)(e + 4) & 1) != 0) == 0) {
            continue;
        }
        if ((u8)func_09ADA6B0_game_task(self, e) == 1) {
            continue;
        }
        if (self->unk29A == *(u16 *)(e + 0x29A) && *(u8 *)(e + 0x298) != 3) {
            row = D_09BC83C0_game_task[D_09BB89B0_game_task[self->unk1E8].unk14C[4]];
            func_09AB9FC8_game_task(self, i, &t, 1);
            *(f32 *)((char *)self + 0x658 + i * 4) = vec_dist((Vec *)&self->unk200, &t);
            vec_set(&a, self->unk200, 0.0f, self->unk208, 1.0f);
            vec_set(&b, t.x, 0.0f, t.z, 1.0f);
            *(f32 *)((char *)self + 0x668 + i * 4) = vec_dist(&a, &b);
            *(u16 *)((char *)self + 0x698 + i * 2) = func_09AC8AF0_game_task(self, &a, &b);
            d = (f32 *)((char *)self + 0x658 + i * 4);
            if (*d <= *(f32 *)(*(char * *)((char *)self + 0x644) + 0x1C)) {
                bit = 1 << i;
                *(u8 *)((char *)self + 0x6D8) |= (u8)bit;
                k = (s8)func_09ACCFA0_game_task(self, i);
                if (*d <= row[k]) {
                    *(u8 *)((char *)self + 0x503) |= (u8)bit;
                    *(s16 *)((char *)self + 0x514 + i * 2) =
                        D_09BB89B0_game_task[self->unk1E8].unk146;
                }
                if (*(f32 *)((char *)self + 0x678) >= *d && *(f32 *)((char *)self + 0x678) >= 0.0f) {
                    s32 *r = func_09AD2B18_game_task(self, 3, i);
                    func_09AD29F8_game_task(self, r[0], r[1], i);
                    func_09ACCFF8_game_task(self, i, 0, k);
                } else if (*(f32 *)((char *)self + 0x67C) >= *d && *(f32 *)((char *)self + 0x67C) >= 0.0f) {
                    s32 *r = func_09AD2B18_game_task(self, 4, i);
                    func_09AD29F8_game_task(self, r[0], r[1], i);
                    func_09ACCFF8_game_task(self, i, 1, k);
                } else if (*(f32 *)((char *)self + 0x680) >= *d && *(f32 *)((char *)self + 0x680) >= 0.0f) {
                    s32 *r = func_09AD2B18_game_task(self, 5, i);
                    func_09AD29F8_game_task(self, r[0], r[1], i);
                    func_09ACCFF8_game_task(self, i, 2, k);
                } else if (*(f32 *)((char *)self + 0x684) >= *d && *(f32 *)((char *)self + 0x684) >= 0.0f) {
                    s32 *r = func_09AD2B18_game_task(self, 6, i);
                    func_09AD29F8_game_task(self, r[0], r[1], i);
                    func_09ACCFF8_game_task(self, i, 3, k);
                }
            } else {
                *(u8 *)((char *)self + 0x6D8) &= (u8)~(1 << i);
                *(s32 *)((char *)self + 0x688 + i * 4) = 0;
            }
        } else {
            *(u8 *)((char *)self + 0x6D8) &= (u8)~(1 << i);
            *(s32 *)((char *)self + 0x688 + i * 4) = 0;
        }
    } while (++i < 4);
}
