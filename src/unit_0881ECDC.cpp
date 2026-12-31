/* unit_0881ECDC: 0x0881ECDC-0x0881ED64 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
s32 func_09A7BFA8(Unk09B22D70 *);

s32 func_0881ECDC(Unk089CBBEC *arg0)
{
    if ((bool)(D_089CC438->unk6AF14 & 1) == 1 && (u8)func_09A7BFA8(D_09B22D70_lobby_task) == 0) {
        arg0->unk528 &= ~0x40;
        return 0;
    }
    arg0->unk528 |= 0x40;
    return 1;
}
}
