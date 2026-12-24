/* unit_088CA508: 0x088CA508-0x088CA558 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 *
 * C++: the code only matches when compiled as C++.
 */

#include "unk_stage.h"

typedef unsigned char u8;
typedef int s32;
extern "C" {

s32 func_088CA508(Unk09A4F060_0 *arg0) {
    return *(u8 *)((char *)(arg0->vfunc_28()) + 0x3F);
}

s32 func_088CA530(Unk09A4F060_0 *arg0) {
    return *(s32 *)((char *)(arg0->vfunc_28()) + 0x34);
}

}
