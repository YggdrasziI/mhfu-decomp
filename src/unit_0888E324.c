/* unit_0888E324: 0x0888E324-0x0888E350 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_camera.h"

typedef signed char s8;
typedef short s16;
typedef int s32;
typedef float f32;

void func_0888E324(Unk089CBBE4_B0 *arg0, s32 arg1) {
    arg0->unk9C = 1;
    arg0->unk94 = (s16) (arg1 - 1);
    arg0->unk190 = (f32) (1.0f / (f32) arg1);
}
