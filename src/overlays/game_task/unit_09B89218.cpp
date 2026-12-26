/* unit_09B89218: module game_task (ULES01213)
 * Bounds (hypothesis): five functions, func_09B89218_game_task (virtual tail
 * call, vtable +0x24), then 0x09B89228, 0x09B89238 and 0x09B89248 (vtable
 * +0x28) and 0x09B89258 (tail call), which have no label of their own.
 */
#include "unk_lists.h"
#pragma exceptions off

extern "C" {

void Unk089BD660::vfunc_2C() {
    this->vfunc_24();
}

/* func_09B89228_game_task */
void Unk089BD660::vfunc_30() {
    this->vfunc_28();
}

/* func_09B89238_game_task */
void Unk089BD660::vfunc_34() {
    this->vfunc_28();
}

/* func_09B89248_game_task */
void Unk089BD660::vfunc_3C() {
    this->vfunc_28();
}

/* func_09B89258_game_task */
void Unk089BD660::vfunc_38() {
    this->func_09B672F8_game_task();
}

}
