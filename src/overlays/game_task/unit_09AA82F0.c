/* unit_09AA82F0: 0x09AA82F0-0x09AA83D4, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA82F0_game_task.
 */
#include "unk_objects.h"

/* func_09AA82F0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_09A8B478_game_task(char *);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);

void func_09AA82F0_game_task(char *p, u16 a1) {
    if (a1 == 0x50 && *(u16 *)(p + 0x49E) >= 0x55) {
        *(u16 *)(p + 0x694) = a1;
        if (*(u8 *)(p + 0x280) == 1) {
            func_09A8B478_game_task(p);
            func_09A67778_game_task((UnkObj_A *)p, 0, 0xD, 0xC);
        } else {
            func_09A8B478_game_task(p);
            func_09A67778_game_task((UnkObj_A *)p, 0, 0xC, 0xC);
        }
        return;
    }
    if (*(u8 *)(p + 0x280) == 0) {
        *(u16 *)(p + 0x694) = a1;
        func_09A67778_game_task((UnkObj_A *)p, 0, 0x19, 0xC);
    } else if (*(u8 *)(p + 0x280) == 1) {
        *(u16 *)(p + 0x694) = a1;
        func_09A67778_game_task((UnkObj_A *)p, 0, 0x59, 0xC);
    }
}
