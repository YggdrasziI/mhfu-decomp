/* unit_09ADB250: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADB250_lobby_task.
 */
#include "unk_shop.h"
#pragma exceptions off

void Unk09B23A98::func_09ADB250_lobby_task() {
    unk60 = 0;
    func_09ADB2C8_lobby_task();
    {
        void (Unk09B23A98::*pm)() = &Unk09B23A98::func_09ADB2C8_lobby_task;

        if (pm) {
            unk0 = pm;
        }
    }
}
