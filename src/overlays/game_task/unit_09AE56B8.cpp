/* unit_09AE56B8: 0x09AE56B8-0x09AE56C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE56B8_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

extern "C" {
extern void func_09AE5578_game_task(Unk09AC46B0 *arg0);
}

void Unk089BC26C::func_09AE56B8_game_task() {
    func_09AE5578_game_task(this);
}
