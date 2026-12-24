/* unit_08889C90: 0x08889C90-0x08889CAC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_camera.h"

typedef int s32;

void func_08889C90(Unk089CBBE4_B0 *arg0) {
    *(s32 *)&arg0->unk88 = 0x3F490FDB;
    *(s32 *)&arg0->unk80 = 0;
    *(s32 *)((char *)arg0 + 0xFC) = 0x3F490FDB;
    *(s32 *)&arg0->unk100 = 0x3F490FDB;
}
