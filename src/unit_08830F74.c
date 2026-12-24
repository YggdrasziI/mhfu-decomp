/* unit_08830F74: 0x08830F74-0x08830FAC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_ui.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef int s32;

extern Unk089CC438 *D_089CC438;

s32 func_08830F74(Unk089CBBEC *arg0) {
    if (D_089CC438->unk10 != 0) {
        return 1;
    }
    if (arg0->unk604 != 0) {
        return 1;
    }
    return arg0->unk52F != 0;
}
