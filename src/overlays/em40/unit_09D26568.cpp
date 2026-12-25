/* func_09D26568_em40 (em40.ovl, ULES01213) */
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk089CC438 *D_089CC438;

extern u16 func_09AC8AF0(UnkObj_A *, Vec *, Vec *);
extern void func_09AC8CF8(UnkObj_A *, s32 *);
extern void func_09AD8638(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC5520(UnkObj_A *self, s32 id, s32 a2, s32 a3, s32 i);
extern void func_08865E40(UnkObj_A *);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09D1CDC8_em40(Unk09AC46B0 *p);
extern Unk09C18FD0 *D_09C18FD0;
extern u8 func_08864408(UnkObj_A_80 *, s32, float);
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09C8A430(float, UnkObj_A *, s32, s32);
extern void func_09C7F280(UnkObj_A *, s16, s32, s32);
extern void func_09B63D30(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32, s32);
void func_09D26568_em40(Unk089BB798 *self);
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;

    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return vec_dist(&ta, &tb);
}
void func_09D26568_em40(Unk089BB798 *self) {
    Unk089BB798_790 *q;
    u8 s;

    self->unk4B4 = 5;
    self->unk35E = 5;
    s = self->unk1D5;
    q = &self->unk790;
    switch (s) {
    case 0:
        self->unk1D5 = s + 1;
        self->unk410 &= ~2;
        self->unk280 = 2;
        self->unk200 = 10051.0f;
        self->unk204 = 1040.0f;
        self->unk208 = 8395.0f;
        self->unk5D0 = 12865.0f;
        self->unk5D4 = 1040.0f;
        self->unk5D8 = 9646.0f;
        self->unk1F0 = 0;
        self->unk1F4 =
            func_09AC8AF0((UnkObj_A *)self, (Vec *)&self->unk200, (Vec *)&self->unk5D0);
        self->unk1F8 = 0;
        func_09AD8638((UnkObj_A *)self);
        func_09AC5228((UnkObj_A *)self, 0xE, 0, 0);
        func_08865E40((UnkObj_A *)self);
        self->unk248 = 50.0f;
        q->unk30 = 0;
        q->unk38 = 0;
        self->unk414 = 300;
        self->unk410 &= ~1;
        break;
    case 1: {
        f32 d;
        q->unk34 = self->unk1F4;
        func_09AC8CF8((UnkObj_A *)self, &q->unk30);
        d = dist_xz((Vec *)&self->unk200, (Vec *)&self->unk5D0);
        if (--self->unk414 <= 0 || d <= 500.0f) {
            self->unk1D5++;
            self->unk200 = 11375.0f;
            self->unk204 = 1840.0f;
            self->unk208 = 8983.0f;
            self->unk5D0 = 12865.0f;
            self->unk5D4 = 1840.0f;
            self->unk5D8 = 9646.0f;
            self->unk1F0 = 0;
            self->unk1F4 =
                func_09AC8AF0((UnkObj_A *)self, (Vec *)&self->unk200, (Vec *)&self->unk5D0);
            self->unk1F8 = 0;
            func_09AC5228((UnkObj_A *)self, 0xC, 0, 0);
            func_08865E40((UnkObj_A *)self);
            self->unk248 = 50.0f;
            q->unk30 = 0;
            q->unk38 = 0;
            self->unk414 = 300;
            self->unk410 &= ~1;
        }
        break;
    }
    case 2: {
        f32 d;
        q->unk34 = self->unk1F4;
        func_09AC8CF8((UnkObj_A *)self, &q->unk30);
        d = dist_xz((Vec *)&self->unk200, (Vec *)&self->unk5D0);
        if (--self->unk414 <= 0 || d <= 500.0f) {
            self->unk1D5++;
            self->unk410 |= 1;
            func_09AC5228((UnkObj_A *)self, 0xF, 0, 0);
            func_08865E40((UnkObj_A *)self);
            self->unk244 = -8.0f;
        }
        break;
    }
    case 3:
        q->unk34 = self->unk1F4;
        func_09AC8CF8((UnkObj_A *)self, &q->unk30);
        if (self->unk2CC > self->unk204) {
            self->unk1D5++;
            self->unk280 = 0;
            func_09AC5228((UnkObj_A *)self, 0x13, 0, 0);
        }
        break;
    case 4:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            self->unk1D5 = s + 1;
            func_09AC5228((UnkObj_A *)self, 6, 0, 0);
            self->unk414 = 0;
            self->unk200 = 12426.0f;
            self->unk204 = 1040.0f;
            self->unk208 = 9451.0f;
            self->unk5D0 = 10051.0f;
            self->unk5D4 = 1040.0f;
            self->unk5D8 = 8395.0f;
            self->unk1F0 = 0;
            self->unk1F4 =
                func_09AC8AF0((UnkObj_A *)self, (Vec *)&self->unk200, (Vec *)&self->unk5D0) - 0x4000;
            self->unk1F8 = 0;
        }
        break;
    case 5:
        self->unk1F4 +=
            (u32)(self->unk4B0 * (16384.0f / (self->unk80.unk10[0].unkC / 2.0f)));
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            self->unk1D5++;
            func_09AC5228((UnkObj_A *)self, 1, 0, 0);
            self->unk414 = 0;
        }
        break;
    case 6:
        if (++self->unk414 == 40) {
            func_09AC5520((UnkObj_A *)self, 0x4C4, 10, 0, 1);
        }
        if (self->unk414 == 10) {
            func_09AC5520((UnkObj_A *)self, 0x593, 10, 0, 2);
        }
        if ((s32)((self->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            self->unk1D5++;
            func_09AC5228((UnkObj_A *)self, 0x33, 0, 0);
            self->unk414 = 1;
        }
        break;
    case 7:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            if (--self->unk414 <= 0) {
                self->unk1D5++;
                func_09AC5228((UnkObj_A *)self, 0x69, 0, 0);
            }
        }
        break;
    case 8:
        if (func_08864408(&self->unk80, 0, 256.0f) && !func_08864408(&self->unk80, 0, 316.0f)) {
            if ((D_089CC438->unk1C & 3) == 0) {
                func_09C8A430(1.0f, (UnkObj_A *)self, 0x1A, 1);
            }
        }
        if ((s32)(self->unk1E8 == 0x28) == 1) {
            if (func_08864348(&self->unk80, 0, 78.0f)) {
                func_09C7F280((UnkObj_A *)self, 0x24, 1, 0);
                func_09C7F280((UnkObj_A *)self, 0x24, 2, 0);
                func_09B63D30(D_09C18FD0, self, 0x22, 0, 0, 0x5B0, 0);
            }
            if (func_08864348(&self->unk80, 0, 120.0f)) {
                func_09C7F280((UnkObj_A *)self, 0x24, 1, 0);
                func_09C7F280((UnkObj_A *)self, 0x24, 2, 0);
                func_09B63D30(D_09C18FD0, self, 0x22, 0, 0, 0x4FA, 0xF1C8);
            }
            if (func_08864348(&self->unk80, 0, 164.0f)) {
                func_09C7F280((UnkObj_A *)self, 0x24, 1, 0);
                func_09C7F280((UnkObj_A *)self, 0x24, 2, 0);
                func_09B63D30(D_09C18FD0, self, 0x22, 0, 0, 0x444, 0x9F5);
            }
        } else {
            if (func_08864348(&self->unk80, 0, 78.0f)) {
                func_09C7F280((UnkObj_A *)self, 0x24, 1, 0);
                func_09C7F280((UnkObj_A *)self, 0x24, 2, 0);
                func_09B63D30(D_09C18FD0, self, 0x22, 0, 0,
                              (u16)(s32)(0.5f + 65536.0f * (f32)((self->unk322 & 1) * 2) / 360.0f), 0);
            }
            if (func_08864348(&self->unk80, 0, 120.0f)) {
                func_09C7F280((UnkObj_A *)self, 0x24, 1, 0);
                func_09C7F280((UnkObj_A *)self, 0x24, 2, 0);
                func_09B63D30(D_09C18FD0, self, 0x22, 0, 0,
                              (u16)(s32)(0.5f + 65536.0f * (f32)((self->unk322 & 1) * 2) / 360.0f), 0xF1C8);
            }
            if (func_08864348(&self->unk80, 0, 164.0f)) {
                func_09C7F280((UnkObj_A *)self, 0x24, 1, 0);
                func_09C7F280((UnkObj_A *)self, 0x24, 2, 0);
                func_09B63D30(D_09C18FD0, self, 0x22, 0, 0,
                              (u16)(s32)(0.5f + 65536.0f * (f32)((self->unk322 & 1) * 2) / 360.0f), 0x9F5);
            }
        }
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            self->unk1D5++;
            func_09AC5228((UnkObj_A *)self, 0x33, 0, 0);
        }
        break;
    case 9:
        if (func_0884FB38(D_089CC438, 0x157) == 1) {
            self->unk1D5++;
            self->unk4B4 = 0;
            self->unk35E = 0;
            func_09D1CDC8_em40(self);
        }
        break;
    }
    if (self->unk204 < self->unk2CC) {
        self->unk204 = self->unk2CC;
    }
}
