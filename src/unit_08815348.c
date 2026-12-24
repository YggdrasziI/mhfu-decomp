/* unit_08815348: 0x08815348-0x08815384 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_camera.h"

typedef float f32;

extern void func_088145C4(Unk089CBBE4 *, f32, f32, f32, f32);

void func_08815348(Unk089CBBE4 *arg0) {
    func_088145C4(arg0, arg0->unkC, arg0->unk8, *(f32 *)(char *)arg0, arg0->unk4);
    arg0->unk10 = arg0->unkC;
}
