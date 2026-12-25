/* unit_09D28068: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28068_em82.
 * Same code as func_09D27FB0_em20 (src/overlays/em20/unit_09D27FB0.c) with other symbols.
 */
#include "unk_game.h"
#include "unk_objects.h"

/* func_09D28068_em82 (em20.ovl, ULES01213) */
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
extern void func_09AC8CF8(UnkObj_A *, s32 *);
extern void func_09AD8638(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC5520(UnkObj_A *self, s32 id, s32 a2, s32 a3, s32 i);
extern void func_08865E40(UnkObj_A *);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09D1D140_em82(UnkObj_A *p);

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

void func_09D28068_em82(Unk09AC46B0 *self) {
    char *q;
    u8 s;

    self->unk4B4 = 5;
    self->unk35E = 5;
    s = self->unk1D5;
    q = self->unk790;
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
        *(s32 *)(q + 0x10) = 0;
        *(s32 *)(q + 0x18) = 0;
        self->unk414 = 300;
        self->unk410 &= ~1;
        break;
    case 1: {
        f32 d;
        *(s32 *)(q + 0x14) = self->unk1F4;
        func_09AC8CF8((UnkObj_A *)self, (s32 *)(q + 0x10));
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
            *(s32 *)(q + 0x10) = 0;
            *(s32 *)(q + 0x18) = 0;
            self->unk414 = 300;
        }
        break;
    }
    case 2: {
        f32 d;
        *(s32 *)(q + 0x14) = self->unk1F4;
        func_09AC8CF8((UnkObj_A *)self, (s32 *)(q + 0x10));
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
        *(s32 *)(q + 0x14) = self->unk1F4;
        func_09AC8CF8((UnkObj_A *)self, (s32 *)(q + 0x10));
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
        if (func_0884FB38(D_089CC438, 0x143) == 1) {
            self->unk1D5++;
            self->unk4B4 = 0;
            self->unk35E = 0;
            func_09D1D140_em82((UnkObj_A *)self);
        }
        break;
    }
    if (self->unk204 < self->unk2CC) {
        self->unk204 = self->unk2CC;
    }
}
