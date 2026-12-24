/* unit_0885A95C: 0x0885A95C-0x0885A994 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_ui.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef int s32;

extern Unk089CC438 *D_089CC438;

void func_0885A95C(Unk089CBBEC_E28 *arg0, char *arg1, u8 arg2, s32 arg3) {
    if (arg3 == 0) {
        arg0->unk1 = 4;
    } else {
        arg0->unk1 = 6;
    }
    arg0->unk0 = 1;
    arg0->unk2 = 0;
    arg0->unk20 = arg1;
    D_089CC438->unk381 = arg2;
}
