/* unit_09B92B90: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B92B90_game_task.
 * Links the object (func_09B92B20) and clears its id at +0xE6 to -1.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_lists.h"

extern "C" {
typedef int s32;
typedef unsigned char u8;
typedef short s16;


void Unk089BD83C::func_09B92B90_game_task(UnkObj_A *o, u8 arg2, u8 arg3) {
    this->func_09B92B20_game_task(o, arg2, arg3);
    *(s16 *)((char *)this + 0xE6) = -1;
}

}
