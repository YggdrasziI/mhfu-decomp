/* unit_08849B6C: 0x08849B6C-0x08849BCC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern u8 func_0884FA5C(Unk089CC438 *, s32);

s32 func_08849B6C(Unk089CBBEC *arg0) {
    if ((func_0884FA5C(D_089CC438, 0) & 0xFF) == 1) {
        return -1;
    }
    arg0->unk57E = 0;
    arg0->unk537 = 1;
    arg0->unk5E8 = (s32) (arg0->unk5E8 & ~4);
    return 0;
}
