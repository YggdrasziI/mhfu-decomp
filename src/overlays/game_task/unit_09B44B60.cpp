/* unit_09B44B60: 0x09B44B60-0x09B44BC0, overlay game_task.ovl (ULES01213)
 * Destructor-shaped: sets the vtable word to D_089BCC44, calls
 * func_09AC4700_game_task(this, 0) and frees with func_0886454C when
 * arg1 > 0.
 * Bounds are a hypothesis.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

Unk089BCC44::~Unk089BCC44() {
}
