/* unit_09B67BB8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B67BB8_game_task.
 * Same code as func_08865E94 (src/unit_08865E94.c) with other symbols and constants.
 */
#include "unk_nodes.h"

/* func_09B67BB8_game_task: VFPU asm block (notes/COMPILER.md, "VFPU in asm blocks"). */

extern "C" {

void Unk09C18FD0_502C::func_09B67BB8_game_task() {
    char *a = (char *)&this->unk40;
    char *b = (char *)&this->unkA0;
    char *c = (char *)&this->unkB0;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        lv.q C020, 0(c)
        vadd.t C010, C010, C020
        vadd.t C000, C000, C010
        sv.q C010, 0(b)
        sv.q C000, 0(a)
    }
}

}
