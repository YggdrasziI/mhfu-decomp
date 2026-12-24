/* unit_09A6D0F0: 0x09A6D0F0-0x09A6D128, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6D0F0_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef short s16;

extern void func_09C9A5F0(u8, UnkObj_A *);

void func_09A6D0F0_game_task(char *arg0) {
    if (*(s16 *)(arg0 + 0x1146) > 0) {
        func_09C9A5F0(0, (UnkObj_A *)arg0);
    }
    *(s16 *)(arg0 + 0x1146) = 0;
}
