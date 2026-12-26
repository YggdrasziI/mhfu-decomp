/* unit_08889C90: 0x08889C90-0x08889CAC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_camera.h"

typedef int s32;

void Unk089CBBE4_B0::func_08889C90() {
    *(s32 *)&this->unk88 = 0x3F490FDB;
    *(s32 *)&this->unk80 = 0;
    *(s32 *)((char *)this + 0xFC) = 0x3F490FDB;
    *(s32 *)&this->unk100 = 0x3F490FDB;
}
