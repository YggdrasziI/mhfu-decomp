/* unit_088B97BC: 0x088B97BC-0x088B9884 (ULES01213)
 *
 * Bounds (hypothesis): 1 function (constructor shape) before unit_088B9884.
 * Class layout and names are guesses from the code.
 */
#include "unk_task_new.h"
#include "unk_game.h"

#pragma exceptions off

extern "C" {
extern Unk089CC438 *D_089CC438;
}

Unk09A44C5C::Unk09A44C5C() {
    this->unk5C = 0;
    this->unk34 = 0;
    D_089CC438->unk6AF14 &= ~1;
}
