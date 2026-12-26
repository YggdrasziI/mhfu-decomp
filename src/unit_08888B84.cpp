/* unit_08888B84: 0x08888B84-0x08888B98 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_camera.h"

#pragma exceptions off /* tail call */

typedef int s32;

void Unk089CBBE4_B0::func_08888B84() {
    *(s32 *)&this->unk80 = 0;
    *(s32 *)&this->unk88 = 0x3f75be0b;
    this->func_08888B98();
}
