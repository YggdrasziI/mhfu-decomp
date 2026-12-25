/* unit_09A87328: 0x09A87328-0x09A87428, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A87328_game_task.
 */
#include "unk_main.h"
#include "unk_objects.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern u8 func_09A87428_game_task(char *a0, UnkObj_A *a1);
u8 func_09A87328_game_task(Unk089BB330 *a0, Unk09AC46B0 *a1);
}

u8 func_09A87328_game_task(Unk089BB330 *a0, Unk09AC46B0 *a1) {
    u8 r = 0;
    u8 k;

    if (func_09A87428_game_task((char *)a0, a1) == 1) {
        r = 1;
    } else if ((s32)((a1->unk638 & 4) != 0) == 1) {
        k = a1->unk1E8;
        if ((s32)(k == 0x1B) == 0 && (s32)(k == 0x1C) == 0 && (s32)(k == 0x1F) == 0 &&
            (s32)(k == 0x4D) == 0 && (s32)(k == 0x44) == 0 && a1->unk298 == 3 &&
            func_088900C4(D_08A631A0, 1) % 100 < a0->unk11EC) {
            r = 1;
        }
    }
    return r;
}
