/* unit_088CC508: 0x088CC508-0x088CC558 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 *
 * C++: the code only matches when compiled as C++.
 */

#include "unk_stage.h"

typedef unsigned char u8;
typedef int s32;
extern "C" {

u8 func_088CC508(Unk09A4F060_0 *arg0) {
    return *(u8 *)((char *)(arg0->vfunc_28()) + 0x40);
}

s32 func_088CC530(Unk09A4F060_0 *arg0) {
    return *(s32 *)((char *)(arg0->vfunc_28()) + 0x38);
}

}
