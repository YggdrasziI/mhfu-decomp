/* unit_09B97C48: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B97C48_game_task.
 */
#include "unk_nodes.h"
#include "unk_lists.h"

extern "C" {
/* Releases the object held at +0x44 of each entry (0x60 bytes each, from +0xF0),
 * as many entries as the kind (+0xD) has. */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern s16 D_09C0A8A8_game_task[];
extern void func_09B66CF8_game_task(Unk09C18FD0 *, Unk09C18FD0_50A0 *);

void Unk089BD83C::func_09B97C48_game_task() {
    Unk089BD83C_E0_2_10 *p = this->unkE0_2.unk10;
    s16 n = D_09C0A8A8_game_task[this->unkD];
    s16 i;

    for (i = 0; i < n; i++, p++) {
        if (p->unk44 != 0) {
            func_09B66CF8_game_task(D_09C18FD0_game_task, p->unk44);
            p->unk44 = 0;
        }
    }
}

}
