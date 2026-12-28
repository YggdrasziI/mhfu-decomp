/* unit_0883104C: 0x0883104C-0x08831188 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_queue.h"
#include "unk_heap.h"
#include "unk_main.h"
#include "unk_ui.h"

/* unit_0883104C: 0x0883104C-0x08831188 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * C++: virtual calls.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
extern "C" {

extern u16 D_0893B208[];
extern Unk089CC434 *D_089CC434;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A0B540 *D_09A0B540;
extern char *func_08898694(Unk09A0B540 *, s32, s32);

s32 func_0883104C(Unk089CBBEC *arg0) {
    u16 id;

    if (arg0->unk528 & 0x1000) {
        return 1;
    }
    switch (arg0->unk1198) {
    case 0:
        id = D_0893B208[D_08A631A0->unkF7A574];
        D_089CC434->vfunc_34(id, (void *)func_08898694(D_09A0B540, 0xB, D_089CC434->vfunc_18(id)), -1, 0, 0, 1);
        (arg0->unk1198)++;
        break;
    case 1:
        if ((u8) D_089CC434->vfunc_38() == 0) {
            (arg0->unk1198)++;
        }
        break;
    case 2:
        arg0->unk1198 = 0;
        arg0->unk528 |= 0x1000;
        return 1;
    }
    return 0;
}

}

