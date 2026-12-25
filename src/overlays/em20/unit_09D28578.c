/* func_09D28578_em20 (em20.ovl, ULES01213) */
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

extern Unk089CC438 *D_089CC438;

extern u16 func_09AC8AF0(UnkObj_A *, Vec *, Vec *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09D1C5D0_em20(Unk09AC46B0 *p);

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

void func_09D28578_em20(Unk09AC46B0 *self) {
    Unk089BBA8C_790 *sub = (Unk089BBA8C_790 *)self->unk790;
    u8 s;

    self->unk4B4 = 5;
    self->unk35E = 5;
    s = self->unk1D5;
    switch (s) {
    case 0:
        self->unk1D5 = s + 1;
        self->unk410 &= ~2;
        self->unk280 = 0;
        self->unk200 = 11143.0f;
        self->unk204 = 0.0f;
        self->unk208 = 8410.0f;
        self->unk5D0 = 12337.0f;
        self->unk5D4 = 0.0f;
        self->unk5D8 = 6924.0f;
        self->unk1F0 = 0;
        self->unk1F4 =
            func_09AC8AF0((UnkObj_A *)self, (Vec *)&self->unk200, (Vec *)&self->unk5D0);
        self->unk1F8 = 0;
        func_09AC5228((UnkObj_A *)self, 1, 0, 0);
        func_08865E40((UnkObj_A *)self);
        self->unk414 = 150;
        break;
    case 1:
        if (--self->unk414 <= 0) {
            self->unk1D5++;
            self->unk1F0 = 0;
            self->unk1F4 =
                func_09AC8AF0((UnkObj_A *)self, (Vec *)&self->unk200, (Vec *)&self->unk5D0);
            self->unk1F8 = 0;
            func_09AC5228((UnkObj_A *)self, 3, 0, 0);
            self->unk414 = 180;
        }
        break;
    case 2:
    case 3: {
        f32 d = dist_xz((Vec *)&self->unk200, (Vec *)&self->unk5D0);
        if (--self->unk414 <= 0 || d <= 200.0f) {
            switch (self->unk1D5) {
            case 2:
                self->unk5D0 = 8847.0f;
                self->unk5D4 = 0.0f;
                self->unk5D8 = 12034.0f;
                func_09AC5228((UnkObj_A *)self, 0x68, 0, 0);
                break;
            case 3:
                self->unk200 = 12337.0f;
                self->unk204 = 0.0f;
                self->unk208 = 6924.0f;
                self->unk5D0 = 9316.0f;
                self->unk5D4 = 0.0f;
                self->unk5D8 = 10795.0f;
                break;
            }
            self->unk1D5++;
            self->unk1F0 = 0;
            self->unk1F4 =
                func_09AC8AF0((UnkObj_A *)self, (Vec *)&self->unk200, (Vec *)&self->unk5D0);
            self->unk1F8 = 0;
            self->unk414 = 300;
        }
        break;
    }
    case 4: {
        f32 d = dist_xz((Vec *)&self->unk200, (Vec *)&self->unk5D0);
        if (--self->unk414 <= 0 || d <= 200.0f) {
            self->unk1D5++;
            self->unk5D0 = 8530.0f;
            self->unk5D4 = 0.0f;
            self->unk5D8 = 12074.0f;
            func_09AC5228((UnkObj_A *)self, 0x65, 0, 0);
        }
        break;
    }
    case 5:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            self->unk1D5 = s + 1;
            self->unk1F0 = 0;
            self->unk1F4 =
                func_09AC8AF0((UnkObj_A *)self, (Vec *)&self->unk200, (Vec *)&self->unk5D0);
            self->unk1F8 = 0;
            func_09AC5228((UnkObj_A *)self, 3, 0, 0);
            self->unk414 = 150;
        }
        break;
    case 6: {
        f32 d;
        sub->unk38 = self->unk414 & 1;
        d = dist_xz((Vec *)&self->unk200, (Vec *)&self->unk5D0);
        if (--self->unk414 <= 0 || d <= 200.0f) {
            self->unk1D5++;
            func_09AC5228((UnkObj_A *)self, 0x33, 0, 0);
            sub->unk38 = 0;
            self->unk414 = 300;
        }
        break;
    }
    case 7:
        if (--self->unk414 <= 0) {
            self->unk1D5++;
            func_09AC5228((UnkObj_A *)self, 1, 0, 0);
        }
        break;
    case 8:
        if (func_0884FB38(D_089CC438, 0x145) == 1) {
            self->unk1D5++;
            self->unk4B4 = 0;
            self->unk35E = 0;
            func_09D1C5D0_em20(self);
        }
        break;
    }
}
