/* unit_09AF55D8: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF55D8_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec Vec;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09AF4288_game_task(Unk09AC46B0 *);
extern void func_09AF4090_game_task(Unk09AC46B0 *);
extern void * func_09B63140_game_task(Unk09C18FD0 *, UnkObj_A *, s32);
extern Unk09C18FD0 *D_09C18FD0_game_task;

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

void func_09AF55D8_game_task(Unk09AC46B0 *p) {
    s32 diff;
    s32 abs;
    s32 step;
    f32 d;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk414 = 0x8C;
        func_09AC5228_game_task((UnkObj_A *)p, 0x10, 0, 0);
        p->unk464 = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)((char *)p + 0x200), (Vec *)((char *)p + 0x5D0));
        func_09B63140_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 4);
        break;
    case 1:
        dist3((Vec *)((char *)p + 0x5D0), (Vec *)((char *)p + 0x200), &d);
        if (d < 100.0f ||
            (p->unk3F8 != 0 && *(u8 *)(((char *)p->unk2EC) + 0xC) == 2 &&
             *(u8 *)(((char *)p->unk2E8) + 0x1E9) == 0) ||
            --p->unk414 <= 0) {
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
