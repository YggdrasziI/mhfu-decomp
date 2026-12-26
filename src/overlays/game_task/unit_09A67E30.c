/* unit_09A67E30: 0x09A67E30-0x09A67E68, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A67E30_game_task.
 */
#include "unk_objects.h"

typedef short s16;
typedef int s32;

extern void func_08865A64(UnkObj_A *arg0, s32 arg1);

void func_09A67E30_game_task(UnkObj_A *arg0, s16 arg1, s32 arg2) {
    s16 v;

    arg0->unk324[0] = 0x3F9;
    v = arg1 / 2;
    arg0->unk334[0] = v;
    *(s16 *)((char *)arg0 + 0x336) = v;
    arg0->unk32C[0] = 8;
    *(s16 *)((char *)arg0 + 0x32E) = 8;
    func_08865A64((UnkObj_A *)(char *)arg0, 1);
}
