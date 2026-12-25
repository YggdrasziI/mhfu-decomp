/* unit_08865F68: 0x08865F68-0x08865F8C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"

typedef short s16;
typedef int s32;

extern UnkObj_A_80_110 *func_0886421C(UnkObj_A_80 *, s16);

s32 func_08865F68(UnkObj_A *arg0, s32 arg1) {
    return (s32)func_0886421C(&arg0->unk80, arg1)->unkD0;
}
