/* unit_09B68068: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B68068_game_task.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {

s32 Unk09C18FD0_502C::func_09B68068_game_task(u16 arg1)
{
    if (this->unk88 == 9) {
        return 0;
    }
    return arg1 % 100 < 40;
}

}
