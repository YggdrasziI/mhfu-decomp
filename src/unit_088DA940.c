/* unit_088DA940: 0x088DA940-0x088DA974 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"

typedef unsigned short u16;
typedef int s32;
typedef float f32;

void func_088DA940(UnkObj_A *arg0, char *arg1) {
    arg0->unk200.x = *(f32 *)arg1;
    arg0->unk200.y = *(f32 *)(arg1 + 4);
    arg0->unk200.z = *(f32 *)(arg1 + 8);
    arg0->unk1F0 = 0;
    arg0->unk1F4 = (s32) *(u16 *)(arg1 + 0xC);
    arg0->unk1F8 = 0;
    *(u16 *)((char *)arg0 + 0x320) = (u16) *(u16 *)(arg1 + 0xC);
}
