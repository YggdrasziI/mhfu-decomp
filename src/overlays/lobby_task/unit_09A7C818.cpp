/* unit_09A7C818: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7C818_lobby_task.
 * Same code as func_08885D80 (src/unit_08885D80.c) with other symbols.
 */
#pragma exceptions off /* also for the base class of the header */
#include "unk_shop.h"

extern "C" void func_09A7C898_lobby_task(Unk09B23690 *);

Unk09B23690::Unk09B23690() {
    func_09A7C898_lobby_task(this);
}
