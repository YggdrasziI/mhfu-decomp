/* unit_08812F64: 0x08812F64-0x08812F90 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_camera.h"

typedef signed char s8;
typedef short s16;
typedef int s32;

extern char D_08933A98;

void func_08812F64(Unk089CBBE4 *arg0, s32 arg1) {
    arg0->unkAB0[0].unk10 = 1;
    arg0->unkAB0[0].unk11 = (s8) (arg1 | 0x80);
    arg0->unkAB0[0].unk12 = (s16) ((s16 *)&D_08933A98)[arg1];
}
