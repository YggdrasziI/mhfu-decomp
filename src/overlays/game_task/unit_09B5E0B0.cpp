/* unit_09B5E0B0: 0x09B5E0B0-0x09B5E1E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5E0B0_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B5D6B0_game_task(Unk09AC46B0 *);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
void func_09B5E0B0_game_task(Unk089BD034 *p);
}

void func_09B5E0B0_game_task(Unk089BD034 *p) {
    s32 diff;
    s32 abs;
    s32 step;
    Unk089BD034_790 *b;

    b = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk414 = (p->unk322 & 0x7F) + 0x78;
        func_09AC5228_game_task((UnkObj_A *)p, 2, 6, 0);
        break;
    case 1:
        if (p->unk414 > 0) {
            p->unk414 -= 1;
        }
        if ((s32)(p->unk6DB != 0) == 1 && p->unk414 <= 0) {
            func_09B5D6B0_game_task((Unk09AC46B0 *)(char *)p);
            break;
        }
        p->unk464 = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)((char *)p + 0x200), (Vec *)b);
        p->unk464 = *(u16 *)&p->unk464;
        diff = (u16)(p->unk464 - p->unk1F4);
        step = 0x80;
        if (diff >= 0x8000) {
            abs = (u16)-diff;
        } else {
            abs = diff;
        }
        if (abs < 0x80) {
            step = abs;
        }
        if (diff >= 0x8000) {
            p->unk1F4 -= step;
        } else {
            p->unk1F4 += step;
        }
        break;
    }
}
