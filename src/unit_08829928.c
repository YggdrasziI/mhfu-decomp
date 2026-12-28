/* unit_08829928: 0x08829928-0x08829A48 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_main.h"
#include "unk_types_boot.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef short s16;

extern Unk08A631A0 *D_08A631A0;
extern Unk089CC438 *D_089CC438;
extern Unk0899D198 D_0899D198[];
extern s16 func_08826734(Unk089CBBEC *, s32);

s32 func_08829928(Unk089CBBEC *arg0) {
    Unk089CC438 *g;

    if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 0) {
        return 0;
    }
    if (D_0899D198[func_08826734(arg0, arg0->unk586)].unk2 >= 3) {
        return 0;
    }
    if (D_0899D198[func_08826734(arg0, arg0->unk586)].unk3 == 0xFF) {
        return 0;
    }
    g = D_089CC438;
    if ((s32)((g->unk6AF14 & 1) != 0) != 0) {
        if (g->unk6AF0E != 0x55) {
            return 0;
        }
    } else if ((s32)(*(u8 *)&arg0->unk530->unk1E0 != 0) == 1) {
        return 0;
    }
    return 1;
}
