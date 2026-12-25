/* unit_09ADC050: 0x09ADC050-0x09ADC150, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADC050_game_task.
 */
#include "unk_objects.h"

/* func_09ADC050_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct Vec Vec;

extern "C" {
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09ADBF50_game_task(Unk09AC46B0 *, s32, s32, s32);
extern void func_09ADC010_game_task(Unk09AC46B0 *);
void func_09ADC050_game_task(Unk09AC46B0 *p);
}

void func_09ADC050_game_task(Unk09AC46B0 *p) {
    s32 diff;
    s32 abs;
    s32 step;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk464 = func_09AC8AF0_game_task(p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        func_09ADBF50_game_task(p, 9, 0, 0);
        break;
    case 1:
        p->unk464 = *(u16 *)&p->unk464;
        diff = (u16)(p->unk464 - p->unk1F4);
        step = 0x100;
        if (diff >= 0x8000) {
            abs = (u16)-diff;
        } else {
            abs = diff;
        }
        if (abs < 0x100) {
            step = abs;
        }
        if (diff >= 0x8000) {
            p->unk1F4 -= step;
        } else {
            p->unk1F4 += step;
        }
        if (step < 0x100) {
            p->unk1D5 += 1;
            func_09ADC010_game_task(p);
        }
        break;
    }
}
