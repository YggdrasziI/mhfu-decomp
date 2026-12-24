/* unit_09B5FED0: 0x09B5FED0-0x09B601E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5FED0_game_task. It owns the
 * jump table at 0x09C0FB60 (6 words).
 */
#include "unk_game.h"
#include "unk_objects.h"

/* func_09B5FED0_game_task (game_task.ovl, ULES01213) */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk089CC438 *D_089CC438;

extern "C" u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern "C" void func_09AD8638_game_task(UnkObj_A *);
extern "C" void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern "C" u8 func_0884FB38(Unk089CC438 *, s32);
extern "C" void func_09B5D6B0_game_task(UnkObj_A *);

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

extern "C" void func_09B5FED0_game_task(UnkObj_A *self) {
    s32 t;
    u16 v;

    self->unk35E = 5;
    self->unk4B6 = 2;
    self->unk4B4 = 5;
    switch (self->unk1D5) {
    case 0:
        self->unk1D5 += 1;
        self->unk410 &= ~2;
        self->unk280 = 0;
        self->unk410 &= ~1;
        *(s32 *)((char *)self + 0x200) = 0x4623AC00;
        *(s32 *)((char *)self + 0x204) = 0;
        *(s32 *)((char *)self + 0x208) = 0x460D0800;
        *(s32 *)((char *)self + 0x5D0) = 0x46381000;
        *(s32 *)((char *)self + 0x5D4) = 0;
        *(s32 *)((char *)self + 0x5D8) = 0x45DC6800;
        self->unk1F4 = func_09AC8AF0_game_task((UnkObj_A *)self, (Vec *)&self->unk200, (Vec *)&self->unk5D0);
        func_09AD8638_game_task((UnkObj_A *)self);
        func_09AC5228_game_task((UnkObj_A *)self, 3, 0, 0);
        self->unk414 = 300;
        break;
    case 1:
        self->unk1F4 = func_09AC8AF0_game_task((UnkObj_A *)self, (Vec *)&self->unk200, (Vec *)&self->unk5D0);
        if (--self->unk414 <= 0 ||
            dist_xz((Vec *)&self->unk200, (Vec *)&self->unk5D0) <= 100.0f) {
            self->unk1D5 += 1;
            func_09AC5228_game_task((UnkObj_A *)self, 1, 10, 0);
            self->unk414 = 0xF0;
        }
        break;
    case 2:
        if (--self->unk414 <= 0) {
            self->unk1D5 += 1;
            func_09AC5228_game_task((UnkObj_A *)self, 0x15, 0, 0);
        }
        break;
    case 3:
        self->unk1F4 += 0x26A;
        if ((bool)(self->unkBC & 1) == 0) {
            self->unk1D5 += 1;
            func_09AC5228_game_task((UnkObj_A *)self, 0xE, 6, 0);
            *(s32 *)((char *)self + 0x5D0) = 0x461AC400;
            *(s32 *)((char *)self + 0x5D4) = 0;
            *(s32 *)((char *)self + 0x5D8) = 0x462CA000;
        }
        break;
    case 4:
        v = func_09AC8AF0_game_task((UnkObj_A *)self, (Vec *)&self->unk200, (Vec *)&self->unk5D0);
        t = self->unk1F4;
        self->unk1F4 = t + ((v - t) >> 4);
        if ((bool)(self->unkBC & 1) == 0) {
            self->unk1D5 += 1;
            func_09AC5228_game_task((UnkObj_A *)self, 0xF, 10, 0);
            self->unk414 = 0x5A;
            self->unk1F4 = func_09AC8AF0_game_task((UnkObj_A *)self, (Vec *)&self->unk200, (Vec *)&self->unk5D0);
        }
        break;
    case 5:
        if (--self->unk414 <= 0) {
            self->unk414 = 0;
            if (func_0884FB38(D_089CC438, 0x140) == 1) {
                self->unk4B4 = 0;
                self->unk35E = 0;
                self->unk410 |= 1;
                func_09B5D6B0_game_task((UnkObj_A *)self);
            }
        }
        break;
    }
}
