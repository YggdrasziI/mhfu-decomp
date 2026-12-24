/* unit_08895FFC: 0x08895FFC-0x0889615C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;

extern void func_0885683C(Unk089CC438 *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
s32 func_08895FFC(Unk089CBBEC *arg0, u16 arg1);
}

s32 func_08895FFC(Unk089CBBEC *arg0, u16 arg1) {
    u16 buttons;

    if ((bool) (D_089CC438->unk6AF14 & 0x100) == 0) {
        return 0;
    }
    switch (arg0->unk1117) {
    case 0:
        break;
    case 1:
        buttons = arg1;
        if (buttons & 0x2000) {
            arg0->unk1117 = 0;
            func_0885683C(D_089CC438);
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        } else if (buttons & 0x80) {
            if (arg0->unk110E != 0) {
                arg0->unk110E -= 1;
                func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
            }
        } else if (buttons & 0x20) {
            if (arg0->unk110E < arg0->unk1110 - 1) {
                arg0->unk110E += 1;
                func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
            }
        }
        break;
    }
    return arg0->unk1117;
}
