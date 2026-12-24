/* unit_0884A6CC: 0x0884A6CC-0x0884A72C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_ui.h"

/* func_0884A6CC (ULES01213) */

typedef unsigned char u8;
typedef short s16;

void func_0884A6CC(Unk089CBBEC *arg0, u8 arg1) {
    switch (arg1) {
    case 4:
        ((char *)arg0)[0x11AD] = 0;
        break;
    case 7:
        ((char *)arg0)[0x11AD] = 1;
        break;
    case 6:
        ((char *)arg0)[0x11AD] = 2;
        break;
    }
    ((char *)arg0)[0x11AE] = 1;
    ((char *)arg0)[0x11B2] = 0;
    ((char *)arg0)[0x11B1] = 0;
    ((char *)arg0)[0x11B0] = 0;
    ((char *)arg0)[0x11AF] = 0;
    arg0->unk11BA = 0;
    arg0->unk11BC = 0;
}
