/* unit_09A681B8: 0x09A681B8-0x09A68230, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A681B8_game_task.
 */

#include "unk_objects.h"

void func_09A6E2F0_game_task(Unk09A652A0 *p);

void func_09A681B8_game_task(Unk09A652A0 *p) {
    int i;

    for (i = 0; i < 21; i++) {
        p->unk5F7[i] = 0;
        p->unk6A0[i] = 0;
        p->unk114C[i] = 0;
    }
    func_09A6E2F0_game_task(p);
}
