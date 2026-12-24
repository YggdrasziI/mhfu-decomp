/* unit_08812F18: 0x08812F18-0x08812F64 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_camera.h"

typedef signed char s8;
typedef short s16;
typedef int s32;
typedef float f32;

extern char D_08933A98;

void func_08812F18(Unk089CBBE4 *arg0, s32 arg1, char *arg2) {
    arg0->unkAB0[0].unk10 = 1;
    arg0->unkAB0[0].unk11 = arg1;
    arg0->unkAB0[0].unk12 = (s16) ((s16 *)&D_08933A98)[arg1];
    arg0->unkAB0[0].unk0[0] = *(f32 *)arg2;
    arg0->unkAB0[0].unk0[1] = *(f32 *)(arg2 + 4);
    arg0->unkAB0[0].unk0[2] = *(f32 *)(arg2 + 8);
    arg0->unkAB0[0].unk0[3] = *(f32 *)(arg2 + 0xC);
    arg0->unkAB0[0].unk14 = 0;
}
