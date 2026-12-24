/* unit_0882A8FC: 0x0882A8FC-0x0882A988 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern Unk08A631A0 *D_08A631A0;
extern Unk089CC438 *D_089CC438;

s32 func_0882A8FC(Unk089CBBEC *p) {
    if ((s32)((D_089CC438->unk6AF14 & 1) != 0) == 0) {
        if ((s32)(*(u8 *)&p->unk530->unk1E0 != 0) == 1) {
            return -1;
        }
    } else {
        if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 0) {
            return -1;
        }
    }
    p->unk57E = 0;
    p->unk57F = 0;
    p->unk580 = 0;
    p->unk5FC = 12;
    return 0;
}
