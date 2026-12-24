/* unit_09B1BED8: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1BED8_game_task, and its jump
 * table jtbl_09C0E428_game_task (7 entries).
 */
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk089CC438 *D_089CC438;

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AD8638_game_task(UnkObj_A *);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09B16F60_game_task(UnkObj_A *, s32, s32);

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

void func_09B1BED8_game_task(UnkObj_A *p) {
    f32 d;

    p->unk4B4 = 5;
    p->unk35E = 5;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09AD8638_game_task((UnkObj_A *)p);
        p->unk410 &= ~2;
        p->unk280 = 0;
        *(s32 *)((char *)p + 0x200) = 0x464B3C00;
        *(s32 *)((char *)p + 0x204) = 0;
        *(s32 *)((char *)p + 0x208) = 0x4545F000;
        *(s32 *)((char *)p + 0x5D0) = 0x4650C000;
        *(s32 *)((char *)p + 0x5D4) = 0;
        *(s32 *)((char *)p + 0x5D8) = 0x45B2E000;
        p->unk1F4 = 0xC00;
        func_09AC5228_game_task((UnkObj_A *)p, 1, 0, 0);
        p->unk414 = 0x5A;
        break;
    case 1:
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            func_09AC5228_game_task((UnkObj_A *)p, 2, 0, 0);
            p->unk414 = 0x12C;
        }
        break;
    case 2:
        d = dist_xz((Vec *)&p->unk200, (Vec *)&p->unk5D0);
        p->unk1F4 = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        if (--p->unk414 <= 0 || d <= 100.0f) {
            p->unk1D5 += 1;
            func_09AC5228_game_task((UnkObj_A *)p, 1, 0, 0);
            p->unk414 = 0x5A;
        }
        break;
    case 3:
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            func_09AC5228_game_task((UnkObj_A *)p, 0xB, 0, 0);
            p->unk414 = 0x3C;
        }
        break;
    case 4:
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            func_09AC5228_game_task((UnkObj_A *)p, 0x32, 0, 0);
        }
        break;
    case 5:
        if ((s32)((p->unkBC & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AC5228_game_task((UnkObj_A *)p, 0xB, 0, 0);
        }
        break;
    case 6:
        if (func_0884FB38(D_089CC438, 0x141) == 1) {
            p->unk4B4 = 0;
            p->unk35E = 0;
            func_09B16F60_game_task((UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
