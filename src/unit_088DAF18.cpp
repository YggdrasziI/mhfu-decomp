/* unit_088DAF18: 0x088DAF18-0x088DAFC8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#pragma exceptions off /* also for the base class of the header */
#include "unk_player.h"

typedef void (Unk09A4F0C4::*PMF)();

Unk09A4F0C4::Unk09A4F0C4() {
    this->unkC[0] = 0;
    this->unk24[0] = 0;
    this->unkC[1] = 0;
    this->unk24[1] = 0;
    this->unkC[2] = 0;
    this->unk24[2] = 0;
    this->unkC[3] = 0;
    this->unk24[3] = 0;
    this->unkC[4] = 0;
    this->unk24[4] = 0;
    this->unkC[5] = 0;
    this->unk24[5] = 0;
    this->unk40 = 0;
    this->unk44 = 0;
    PMF pm = &Unk09A4F0C4::func_088DB1C0;

    if (pm) {
        this->unk0 = pm;
    }
}
