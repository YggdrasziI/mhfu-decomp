/* unit_09C190F0: 0x09C190F0-0x09C19228, overlay demo_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C190F0_demo_sub.
 */
#include "unk_heap.h"
#include "unk_main.h"

/* func_09C190F0_demo_sub: load step (state at +0x4), bit 0 of the byte
 * at +0x0 set when done. C++ for the virtual calls through D_089CC434.
 */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct V38_0 { virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual s32 vfunc_18(u16); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(u16, s32, s32, s32, s32, s32); virtual s32 vfunc_38(); } V38_0;

extern "C" {

extern V38_0 *D_089CC434;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A0B540 *D_09A0B540;
extern u16 D_09C1AE90_demo_sub[];
extern s32 func_08898694(Unk09A0B540 *, s32, s32);

s32 func_09C190F0_demo_sub(u8 *arg0) {
    s32 buf;

    if (*arg0 & 1) {
        return 1;
    }
    switch (*(s32 *)(arg0 + 4)) {
    case 0:
        if (D_089CC434->vfunc_38() != 0) {
            break;
        }
        (*(s32 *)(arg0 + 4))++;
    case 1:
        buf = func_08898694(D_09A0B540, 6, 0x91000);
        if (buf == 0) {
            break;
        }
        D_089CC434->vfunc_34(D_09C1AE90_demo_sub[D_08A631A0->unkF7A574], buf, -1, 0, 0, 1);
        (*(s32 *)(arg0 + 4))++;
        break;
    case 2:
        if (D_089CC434->vfunc_38() == 0) {
            *arg0 |= 1;
            *(s32 *)(arg0 + 4) = 0;
        }
        break;
    }
    return 0;
}

}
