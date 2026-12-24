/* unit_08812B9C: 0x08812B9C-0x08812BD0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_camera.h"

typedef int s32;

extern void func_08815348(Unk089CBBE4 *);

void func_08812B9C(Unk089CBBE4 *arg0) {
    *(s32 *)&arg0->unk0 = 0x41f00000;
    *(s32 *)&arg0->unk4 = 0x477de800;
    *(s32 *)&arg0->unkC = 0x3f5f49f5;
    *(s32 *)&arg0->unk8 = 0x3fe1e1e2;
    *(s32 *)&arg0->unkB34 = 0;
    func_08815348(arg0);
}
