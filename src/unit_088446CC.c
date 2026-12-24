/* unit_088446CC: 0x088446CC-0x08844744 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_ui.h"
#include "unk_game.h"

/* func_088446CC (ULES01213) */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;

s32 func_088446CC(Unk089CBBEC *arg0, u16 arg1) {
    switch (D_089CC438->unk6AF10) {
    case 14:
    case 15:
        switch (arg1) {
        case 0x79:
        case 0x7A:
        case 0x7B:
            return 1;
        }
        return 2;
    }
    return 0;
}
