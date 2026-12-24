/* unit_09A67E30: 0x09A67E30-0x09A67E68, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A67E30_game_task.
 */
#include "unk_objects.h"

typedef short s16;
typedef int s32;

extern void func_08865A64(UnkObj_A *arg0, s32 arg1);

void func_09A67E30_game_task(char *arg0, s16 arg1, s32 arg2) {
    s16 v;

    *(s16 *)(arg0 + 0x324) = 0x3F9;
    v = arg1 / 2;
    *(s16 *)(arg0 + 0x334) = v;
    *(s16 *)(arg0 + 0x336) = v;
    *(s16 *)(arg0 + 0x32C) = 8;
    *(s16 *)(arg0 + 0x32E) = 8;
    func_08865A64((UnkObj_A *)arg0, 1);
}
