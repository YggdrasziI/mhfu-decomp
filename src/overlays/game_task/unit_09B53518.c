/* unit_09B53518: 0x09B53518-0x09B53670, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B53518_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B52478_game_task(UnkObj_A *);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);

/* func_09B53518_game_task: two-step state machine on the byte at +0x1D5.
 * Step 0 sets a random-ish timer at +0x414 and starts animation 4 or 12;
 * step 1 counts the timer down and turns +0x1F4 toward the target. */
void func_09B53518_game_task(char *p, u8 mode) {
    s32 diff;
    s32 abs;
    s32 step;
    char *t = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x414) = (*(u16 *)(p + 0x322) & 0x7F) + 0x78;
        switch (mode) {
        case 0:
        default:
            func_09AC5228_game_task((UnkObj_A *)p, 0xC, 0, 0);
            break;
        case 1:
            func_09AC5228_game_task((UnkObj_A *)p, 4, 0, 0);
            break;
        }
        break;
    case 1:
        if (*(s32 *)(p + 0x414) > 0) {
            *(s32 *)(p + 0x414) -= 1;
        }
        if ((s32)(*(u8 *)(p + 0x6DB) != 0) == 1 && *(s32 *)(p + 0x414) <= 0) {
            func_09B52478_game_task((UnkObj_A *)p);
            break;
        }
        *(s32 *)(p + 0x464) = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)(p + 0x200), (Vec *)(t + 0x10));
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
