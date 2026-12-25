/* unit_09ADCA40: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADCA40_lobby_task.
 */
/* Runs the current step of the object (member pointer at +0x24). */
#include "unk_box.h"

#pragma exceptions off

struct P0 {
    char pad0[0x24];
    unsigned char (P0::*pmf)();
};

extern "C" {

unsigned char func_09ADCA40_lobby_task(Unk09B22D70_A888 *arg0) {
    P0 *obj = (P0 *)arg0;

    return (obj->*obj->pmf)();
}

}
