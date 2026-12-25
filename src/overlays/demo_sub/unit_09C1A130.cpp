/* unit_09C1A130: 0x09C1A130-0x09C1A248, overlay demo_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1A130_demo_sub.
 */
#include "unk_heap.h"
#include "unk_main.h"
#include "unk_ui.h"

/* func_09C1A130_demo_sub (overlay demo_sub, ULES01213)
 *
 * State machine on +0x4, same shape as func_08831188 (which it calls in
 * state 2). C++: virtual calls through D_089CC434.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct V38_0 { virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual s32 vfunc_18(u16); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(u16, s32, s32, s32, s32, s32); virtual s32 vfunc_38(); } V38_0;

extern "C" {

extern u16 D_09C1AE80_demo_sub[];
extern V38_0 *D_089CC434;
extern Unk08A631A0 *D_08A631A0;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09A0B540 *D_09A0B540;
extern s32 func_08898898(Unk09A0B540 *, s32);
extern u8 func_08831188(Unk089CBBEC *);

u8 func_09C1A130_demo_sub(char *arg0) {
    u8 r;
    u16 id;

    r = 0;
    switch (*(s32 *)(arg0 + 0x4)) {
    case 0:
        D_089CC434->vfunc_34(D_09C1AE80_demo_sub[D_08A631A0->unkF7A574], func_08898898(D_09A0B540, 0), -1, 0, 0, 1);
        (*(s32 *)(arg0 + 0x4))++;
        break;
    case 1:
        if (D_089CC434->vfunc_38() == 0) {
            (*(s32 *)(arg0 + 0x4))++;
        }
        break;
    case 2:
        if (func_08831188(D_089CBBEC) == 1) {
            *(s32 *)(arg0 + 0x4) = 0;
            r = 1;
        }
        break;
    default:
        r = 1;
        break;
    }
    return r;
}

}
