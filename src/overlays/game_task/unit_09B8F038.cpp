/* unit_09B8F038: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8F038_game_task.
 */
#include "unk_lists.h"

typedef unsigned short u16;

extern "C" {

u16 Unk089BD72C::func_09B8F038_game_task(u16 a, u16 b, u16 c, u16 shift) {
    return (a + b * c) >> shift;
}

}
