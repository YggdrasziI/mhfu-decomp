/* unit_09AF6038: 0x09AF6038-0x09AF6168, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF6038_game_task.
 */
#include "unk_objects.h"

/* func_09AF6038_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct Vec Vec;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09AF4288_game_task(UnkObj_A *);

void func_09AF6038_game_task(char *p) {
    s32 diff;
    s32 abs;
    s32 step;
    char *q = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x414) = (*(u16 *)(p + 0x322) & 0x7F) + 0x78;
        func_09AC5228_game_task((UnkObj_A *)p, 0xB, 0, 0);
        break;
    case 1:
        if (*(s32 *)(p + 0x414) > 0) {
            *(s32 *)(p + 0x414) -= 1;
        }
        if (*(u8 *)(p + 0x6DB) != 0 && *(s32 *)(p + 0x414) <= 0) {
            func_09AF4288_game_task((UnkObj_A *)p);
            break;
        }
        *(s32 *)(p + 0x464) = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)(p + 0x200), (Vec *)(q + 0x10));
        *(s32 *)(p + 0x464) = *(u16 *)(p + 0x464);
        diff = (u16)(*(s32 *)(p + 0x464) - *(s32 *)(p + 0x1F4));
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
            *(s32 *)(p + 0x1F4) -= step;
        } else {
            *(s32 *)(p + 0x1F4) += step;
        }
        break;
    }
}
