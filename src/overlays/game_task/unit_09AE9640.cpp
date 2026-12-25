/* unit_09AE9640: 0x09AE9640-0x09AE96F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE9640_game_task.
 */
#include "unk_objects.h"

/* func_09AE9640_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AE93A8_game_task(Unk09AC46B0 *);
void func_09AE9640_game_task(Unk09AC46B0 *p);
}

static inline u8 is_busy(Unk09AC46B0 *p) {
    return (p->unk80.unk10[0].unk2C & 1) != 0;
}

void func_09AE9640_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228_game_task(p, 0x19, 0, 0);
        break;
    case 1:
        if (is_busy(p)) {
            break;
        }
        p->unk1D5 += 1;
        func_09AC5228_game_task(p, 1, 0, 0x5C);
        break;
    case 2:
        if (is_busy(p)) {
            break;
        }
        p->unk1D5 += 1;
        func_09AE93A8_game_task(p);
        break;
    }
}
