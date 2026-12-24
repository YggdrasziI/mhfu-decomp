/* unit_08813320: 0x08813320-0x08813388 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_camera.h"

typedef signed char s8;
typedef short s16;
typedef int s32;
typedef float f32;

void func_08813320(Unk089CBBE4 *arg0, f32 fparg0, f32 fparg1) {
    char *temp_a3;

    arg0->unkB0[4].unkB0 = 0;
    arg0->unkB0[4].unkE0 = 1;
    temp_a3 = (char *)arg0 + 0x7E0;
    ((s32 *)((char *)temp_a3 + 4))[arg0->unkB0[4].unk104] = 0;
    *(s32 *)&arg0->unkB0[4].unk100 = 0x3F060A92;
    ((s8 *)((char *)temp_a3 + 0x31))[arg0->unkB0[4].unk104] = 3;
    ((f32 *)((char *)temp_a3 + 0x38))[arg0->unkB0[4].unk104] = fparg0;
    ((f32 *)((char *)temp_a3 + 0x44))[arg0->unkB0[4].unk104] = fparg1;
    arg0->unkB0[4].unkE4 = 0xF;
}
