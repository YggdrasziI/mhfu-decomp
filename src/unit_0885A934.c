/* unit_0885A934: 0x0885A934-0x0885A95C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;

extern Unk089CC438 *D_089CC438;

void func_0885A934(Unk089CBBEC_E28 *arg0, u8 arg1, s16 arg2, s16 arg3, u8 arg4) {
    arg0->unk1 = arg1;
    arg0->unkA = arg2;
    arg0->unk8 = arg3;
    arg0->unk0 = 1;
    arg0->unk2 = 0;
    *(s8 *)((char *)D_089CC438 + 0x381) = arg4;
}
