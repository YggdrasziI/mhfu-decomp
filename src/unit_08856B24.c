/* unit_08856B24: 0x08856B24-0x08856BC8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_main.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk08A631A0 *D_08A631A0;
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_0884FAC4(char *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_08856B24(Unk089CC438 *arg0) {
    if ((s32) ((arg0->unk6ADF8 & 0x1000) != 0) == 1) {
        if (func_0884FB38(arg0, 0x22) == 0) {
            func_0884FAC4((char *)arg0, 0x22);
            ((char *)arg0)[0x44BD] = 0;
        } else {
            ((char *)arg0)[0x44BD] = func_088900C4(D_08A631A0, 1) % 5;
        }
    } else {
        ((char *)arg0)[0x44BD] = (func_088900C4(D_08A631A0, 1) & 3) + 1;
    }
}
