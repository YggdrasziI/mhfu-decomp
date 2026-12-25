/* unit_08864408: 0x08864408-0x08864440 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_objects.h"

typedef signed char s8;
typedef int s32;
typedef float f32;

extern "C" bool func_08864408(UnkObj_A_80 *p, s32 idx, f32 x)
{
    if (p->unk10[0].unk2E != 0) {
        return 0;
    }
    if (x <= p->unk10[idx].unk0) {
        return 1;
    }
    return 0;
}
