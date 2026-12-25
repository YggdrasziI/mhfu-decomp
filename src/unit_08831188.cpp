/* unit_08831188: 0x08831188-0x08831274 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_heap.h"
#include "unk_main.h"
#include "unk_ui.h"

/* unit_08831188: 0x08831188-0x08831274 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * C++: virtual calls.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct V38_0 { virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual s32 vfunc_18(u16); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(u16, s32, s32, s32, s32, s32); virtual s32 vfunc_38(); } V38_0;

extern "C" {

extern u16 D_0893B208[];
extern V38_0 *D_089CC434;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A0B540 *D_09A0B540;
extern s32 func_08898898(Unk09A0B540 *, s32);

u8 func_08831188(Unk089CBBEC *arg0) {
    u8 r;
    u16 id;

    r = 0;
    switch (arg0->unk1198) {
    case 0:
        id = D_0893B208[D_08A631A0->unkF7A574];
        D_089CC434->vfunc_34(id, func_08898898(D_09A0B540, 0xB), -1, 0, 0, 1);
        (arg0->unk1198)++;
        break;
    case 1:
        if (D_089CC434->vfunc_38() == 0) {
            arg0->unk1198 = 0;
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
