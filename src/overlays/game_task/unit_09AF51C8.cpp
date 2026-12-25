/* unit_09AF51C8: 0x09AF51C8-0x09AF5320, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF51C8_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AF51C8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec Vec;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09AF4288_game_task(Unk09AC46B0 *);
extern void func_09AF4090_game_task(Unk09AC46B0 *);
void func_09AF51C8_game_task(Unk089BC368 *p);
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

void func_09AF51C8_game_task(Unk089BC368 *p) {
    s32 diff;
    s32 abs;
    s32 step;
    f32 d;
    Unk089BC368_790 *s = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk414 = 300;
        s->unk44 = 0x8A;
        func_09AC5228_game_task((UnkObj_A *)p, 0xC, 0, 0);
        break;
    case 1:
        dist3((Vec *)((char *)p + 0x5D0), (Vec *)((char *)p + 0x200), &d);
        if (d < 100.0f || --p->unk414 <= 0) {
            func_09AF4288_game_task((Unk09AC46B0 *)(char *)p);
            break;
        }
        p->unk464 = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)((char *)p + 0x200), (Vec *)((char *)p + 0x5D0));
        p->unk464 = *(u16 *)&p->unk464;
        diff = (u16)(p->unk464 - p->unk1F4);
        step = 0x800;
        if (diff >= 0x8000) {
            abs = (u16)-diff;
        } else {
            abs = diff;
        }
        if (abs < 0x800) {
            step = abs;
        }
        if (diff >= 0x8000) {
            p->unk1F4 -= step;
        } else {
            p->unk1F4 += step;
        }
        func_09AF4090_game_task(p);
        break;
    }
}
