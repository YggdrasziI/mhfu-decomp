/* unit_09B0E008: 0x09B0E008-0x09B0E188, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0E008_game_task.
 */
#include "unk_objects.h"

/* func_09B0E008_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09ACC930_game_task(UnkObj_A *p);
extern void func_09AC8690_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);

void func_09B0E008_game_task(char *p, s32 id, u8 arg2) {
    u16 i;

    switch ((u16)id) {
    case 1:
        if (*(u8 *)(p + 0x4B9) == 1 && *(u16 *)(p + 0x50A) == 1 && *(u16 *)(p + 0x50C) == 0 &&
            (i = *(u16 *)(p + 0x50E)) != 0xFF && (s32)*(u16 *)(p + 0x322) % 2 == 0 &&
            ((f32 *)(p + 0x658))[i] > *(f32 *)(p + 0x650)) {
            id = 5;
        }
        break;
    case 0xD:
        if (*(u8 *)(p + 0x4B9) == 1 && *(u16 *)(p + 0x50A) == 1 && *(u16 *)(p + 0x50C) == 0 &&
            (i = *(u16 *)(p + 0x50E)) != 0xFF && (s32)*(u16 *)(p + 0x322) % 2 == 0 &&
            ((f32 *)(p + 0x658))[i] > *(f32 *)(p + 0x650)) {
            id = 5;
        }
        break;
    case 0x10:
        func_09ACC930_game_task((UnkObj_A *)p);
        break;
    }
    p[0x280] = 0;
    func_09AC8690_game_task((UnkObj_A *)p, 0, id, arg2);
}
