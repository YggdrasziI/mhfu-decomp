/* unit_08813560: 0x08813560-0x08813574 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_camera.h"
#include "unk_objects.h"

typedef signed char s8;
typedef int s32;

void func_08813560(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2, s8 arg3) {
    arg0->unkAAA = 0;
    arg0->unkA80 = arg1;
    arg0->unkA7C = (s32)arg2;
    arg0->unkA7A = arg3;
}
