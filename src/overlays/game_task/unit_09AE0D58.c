/* unit_09AE0D58: 0x09AE0D58-0x09AE0E68, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE0D58_game_task.
 */
#include "unk_objects.h"

/* func_09AE0D58_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct Vec Vec;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09AE0AD0_game_task(UnkObj_A *);

void func_09AE0D58_game_task(UnkObj_A *p, s32 count) {
    s32 diff;
    s32 abs;
    s32 step;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk414 = count;
        func_09AC5228_game_task((UnkObj_A *)p, 0xE, 6, 0);
        *(s32 *)((char *)p + 0x464) = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        break;
    case 1:
        *(s32 *)((char *)p + 0x464) = *(u16 *)((char *)p + 0x464);
        diff = (u16)(*(s32 *)((char *)p + 0x464) - p->unk1F4);
        step = 0x200;
        if (diff >= 0x8000) {
            abs = (u16)-diff;
        } else {
            abs = diff;
        }
        if (abs < 0x200) {
            step = abs;
        }
        if (diff >= 0x8000) {
            p->unk1F4 -= step;
        } else {
            p->unk1F4 += step;
        }
        if (!(u8)((p->unkBC & 1) != 0)) {
            if (--p->unk414 <= 0) {
                func_09AE0AD0_game_task((UnkObj_A *)p);
            }
        }
        break;
    }
}
