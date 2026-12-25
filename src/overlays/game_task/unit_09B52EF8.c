/* unit_09B52EF8: 0x09B52EF8-0x09B53120, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B52EF8_game_task.
 * Jump table owned by the unit: jtbl_09C0F6E8_game_task (7 words + 1 pad).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09B52190_game_task(Unk09AC46B0 *);
extern void func_09B52478_game_task(Unk09AC46B0 *);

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

/* func_09B52EF8_game_task (game_task.ovl, ULES01213) */
void func_09B52EF8_game_task(Unk09AC46B0 *o, u8 mode) {
    f32 thr;
    f32 d;
    s32 diff;
    s32 step;
    s32 ad;

    switch (o->unk1D5) {
    case 0:
        (o->unk1D5)++;
        o->unk414 = 300;
        switch (mode) {
        case 6:
            o->unk414 = 210;
            func_09AC5228_game_task((UnkObj_A *)o, 0xC, 0, 0);
            break;
        default:
        case 0:
            func_09AC5228_game_task((UnkObj_A *)o, 0xC, 0, 0);
            break;
        case 1:
            func_09AC5228_game_task((UnkObj_A *)o, 4, 0, 0);
            break;
        case 2:
        case 4:
        case 5:
            func_09AC5228_game_task((UnkObj_A *)o, 0xD, 0, 0);
            break;
        case 3:
            func_09AC5228_game_task((UnkObj_A *)o, 0xD, 0, 0);
            ((char *)o)[0x769] = 50;
            break;
        }
        break;
    case 1:
        switch (mode) {
        case 6:
            thr = 700.0f;
            break;
        case 5:
            thr = 600.0f;
            break;
        case 4:
            thr = 300.0f;
            break;
        default:
            thr = 200.0f;
            break;
        }
        dist3((Vec *)((char *)o + 0x5D0), (Vec *)((char *)o + 0x200), &d);
        if (d < thr || --o->unk414 <= 0) {
            func_09B52478_game_task((Unk09AC46B0 *)(char *)o);
            break;
        }
        o->unk464 = func_09AC8AF0_game_task((UnkObj_A *)o, (Vec *)((char *)o + 0x200), (Vec *)((char *)o + 0x5D0));
        o->unk464 = *(u16 *)&o->unk464;
        diff = (u16)(o->unk464 - o->unk1F4);
        step = 0x800;
        if (diff >= 0x8000) {
            ad = (u16)-diff;
        } else {
            ad = diff;
        }
        if (ad < 0x800) {
            step = ad;
        }
        if (diff >= 0x8000) {
            o->unk1F4 -= step;
        } else {
            o->unk1F4 += step;
        }
        func_09B52190_game_task(o);
        break;
    }
}
