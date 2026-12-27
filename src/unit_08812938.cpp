/* unit_08812938: 0x08812938-0x08812A08 (ULES01213)
 *
 * Bounds (hypothesis): the constructor of the object of D_089CBBE4, then the inline destructor and constructor
 * of its six elements at 0xB0, which the compiler writes after it.
 */
#pragma exceptions off /* also for the base class of the header */
#include "unk_model.h"
#include "unk_camera.h"

typedef int s32;

Unk089CBBE4::Unk089CBBE4() {
    unkAAA = 1;
    *(s32 *)&unkB70 = 0x44E20000;
    *(s32 *)&unkB74 = 0x44EF0000;
    *(s32 *)&unkC = 0x3F5F49F5;
    *(s32 *)&unk10 = 0xC479C000;
    *(s32 *)&unkB34 = 0;
}
