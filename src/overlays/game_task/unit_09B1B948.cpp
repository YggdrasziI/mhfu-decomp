/* unit_09B1B948: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1B948_game_task, with its jump
 * table jtbl_09C0E400_game_task in .data.
 */
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_08865E40(UnkObj_A *);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09AC8DE0_game_task(UnkObj_A *, char *);
extern void func_09B16F60_game_task(Unk09AC46B0 *, s32, s32);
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

extern "C" void func_09B1B948_game_task(Unk09AC46B0 *p) {
    Unk089BC950_790 *q;
    f32 d;

    p->unk4B4 = 5;
    p->unk35E = 5;
    q = (Unk089BC950_790 *)p->unk790;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 0;
        p->unk410 &= ~1;
        p->unk200 = 7370.0f;
        p->unk204 = 680.0f;
        p->unk208 = 5800.0f;
        p->unk5D0 = 7550.0f;
        p->unk5D4 = 680.0f;
        p->unk5D8 = 7200.0f;
        p->unk1F4 = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        func_09AC5228_game_task((UnkObj_A *)p, 2, 0, 0);
        p->unk414 = 300;
        break;
    case 1:
        d = dist_xz((Vec *)&p->unk200, (Vec *)&p->unk5D0);
        p->unk1F4 = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        if (--p->unk414 <= 0 || d <= 100.0f) {
            p->unk1D5 += 1;
            func_09AC5228_game_task((UnkObj_A *)p, 1, 0, 0);
        }
        break;
    case 2:
        if (!((bool)(p->unk80.unk10[0].unk2C & 1) != 0)) {
            p->unk1D5 += 1;
            func_09AC5228_game_task((UnkObj_A *)p, 0x32, 0, 0);
        }
        break;
    case 3:
        if (!((bool)(p->unk80.unk10[0].unk2C & 1) != 0)) {
            p->unk1D5 += 1;
            p->unk5D0 = 9150.0f;
            p->unk5D4 = 0.0f;
            p->unk5D8 = 9850.0f;
            func_09AC5228_game_task((UnkObj_A *)p, 3, 0, 0);
        }
        break;
    case 4:
        if (func_08864408(&p->unk80, 0, 10.0f)) {
            p->unk1D5 += 1;
            p->unk280 = 2;
            func_08865E40((UnkObj_A *)p);
            p->unk244 = 75.0f;
            p->unk254 = -5.0f;
            p->unk248 = 69.0f;
            p->unk1F4 = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
            q->unk20 = 0;
            q->unk28 = 0;
            p->unk410 &= ~1;
        }
        break;
    case 5:
        q->unk24 = p->unk1F4;
        func_09AC8DE0_game_task((UnkObj_A *)p, (char *)&q->unk20);
        if (p->unk204 <= p->unk2CC) {
            p->unk1D5 += 1;
            p->unk280 = 0;
            func_09AC5228_game_task((UnkObj_A *)p, 5, 0, 0);
            func_08865E40((UnkObj_A *)p);
            p->unk410 |= 1;
        }
        break;
    case 6:
        if (!((bool)(p->unk80.unk10[0].unk2C & 1) != 0)) {
            p->unk1D5 += 1;
            func_09AC5228_game_task((UnkObj_A *)p, 0x33, 0, 0);
        }
        break;
    case 7:
        if (!((bool)(p->unk80.unk10[0].unk2C & 1) != 0)) {
            p->unk1D5 += 1;
            func_09AC5228_game_task((UnkObj_A *)p, 1, 0, 0);
        }
        break;
    case 8:
        if (func_0884FB38(D_089CC438, 0x141) == 1) {
            p->unk1D5 += 1;
            p->unk4B4 = 0;
            p->unk35E = 0;
            func_09B16F60_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
