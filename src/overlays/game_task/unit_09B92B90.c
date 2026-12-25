/* unit_09B92B90: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B92B90_game_task.
 * Links the object (func_09B92B20) and clears its id at +0xE6 to -1.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;
typedef short s16;

extern void func_09B92B20_game_task(Unk09C18FD0_502C *, UnkObj_A *, u8, u8);

void func_09B92B90_game_task(char *p, UnkObj_A *o, u8 arg2, u8 arg3) {
    func_09B92B20_game_task((Unk09C18FD0_502C *)p, o, arg2, arg3);
    *(s16 *)(p + 0xE6) = -1;
}
