/* unit_09A703C8: 0x09A703C8-0x09A70498, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A703C8_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern u8 func_088D6A1C(UnkObj_A *, u8);

void func_09A703C8_game_task(u8 *arg0)
{
    if ((s32)((*(s32 *)(arg0 + 0x111C) & 0x8000) != 0) == 1) {
        if ((u8)func_088D6A1C((UnkObj_A *)arg0, 0xA) == 1) {
            *(s16 *)(arg0 + 0x454) = 0x28;
        } else if ((u8)func_088D6A1C((UnkObj_A *)arg0, 0xC) == 1) {
            *(s16 *)(arg0 + 0x454) = 0xA;
        } else {
            *(s16 *)(arg0 + 0x454) = 0x14;
        }
    } else {
        if ((u8)func_088D6A1C((UnkObj_A *)arg0, 0xA) == 1) {
            *(s16 *)(arg0 + 0x454) = 0x3C;
        } else if ((u8)func_088D6A1C((UnkObj_A *)arg0, 0xC) == 1) {
            *(s16 *)(arg0 + 0x454) = 0xF;
        } else {
            *(s16 *)(arg0 + 0x454) = 0x1E;
        }
    }
}
