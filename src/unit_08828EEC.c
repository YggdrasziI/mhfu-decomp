/* unit_08828EEC: 0x08828EEC-0x08828F14 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_ui.h"

typedef int s32;
typedef unsigned short u16;

s32 func_08828EEC(Unk089CBBEC *p) {
    if (p->unk5AC[0] == 0xFFFF || p->unk5AC[1] == 0xFFFF) {
        return 0;
    }
    return 1;
}
