/* unit_09AE0CD8: 0x09AE0CD8-0x09AE0D58, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE0CD8_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *, s16);
extern void func_09AE0AD0_game_task(Unk09AC46B0 *);
void func_09AE0CD8_game_task(Unk09AC46B0 *p);
}

/* func_09AE0CD8_game_task (game_task.ovl, ULES01213) */
void func_09AE0CD8_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        func_09AC5228_game_task(p, 7, 6, 0);
        func_08865CEC(p, 0);
        break;
    case 1:
        if (p->unk3F4 >= 0xF0) {
            func_09AE0AD0_game_task(p);
        }
        break;
    }
}
