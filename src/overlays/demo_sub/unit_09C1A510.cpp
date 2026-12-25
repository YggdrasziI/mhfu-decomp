/* unit_09C1A510: 0x09C1A510-0x09C1A550, overlay demo_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1A510_demo_sub.
 */

/* func_09C1A510_demo_sub: 0x09C1A510-0x09C1A550, overlay demo_sub.ovl (ULES01213)
 * Calls virtual slot 0x28 of D_089CC434 with (arg0, arg1 << 11), returns arg1.
 */

#include "unk_queue.h"

typedef int s32;

extern "C" {

extern Unk089CC434 *D_089CC434;

s32 func_09C1A510_demo_sub(s32 arg0, s32 arg1) {
    D_089CC434->vfunc_28((void *)arg0, arg1 << 11);
    return arg1;
}

}
