/* unit_0884F670: 0x0884F670-0x0884F86C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_queue.h"
#include "unk_parts.h"
#include "unk_main.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A1FDDC *D_09A1FDDC;

void func_0884F670(Unk089CC434 *arg0, s32 arg1) {
    if (arg1 == 0x80020321) {
        if (arg0->unk2FBDC != 0) {
            arg0->unk2FBE0 = 1;
        } else if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 0) {
            arg0->unk2FBE0 = 5;
        } else {
            arg0->unk2FBE0 = 9;
        }
    } else if (arg1 == 0x80010002) {
        if (arg0->unk2FBDC != 0) {
            arg0->unk2FBE0 = 2;
        } else if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 0) {
            arg0->unk2FBE0 = 6;
        } else {
            arg0->unk2FBE0 = 10;
        }
    } else if (arg1 >= 0 && D_09A1FDDC->unkD == 0) {
        if (arg0->unk2FBDC != 0) {
            arg0->unk2FBE0 = 3;
        } else if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 0) {
            arg0->unk2FBE0 = 7;
        } else {
            arg0->unk2FBE0 = 11;
        }
    } else {
        if (arg0->unk2FBDC != 0) {
            arg0->unk2FBE0 = 4;
        } else if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 0) {
            arg0->unk2FBE0 = 8;
        } else {
            arg0->unk2FBE0 = 12;
        }
    }
    D_089CC438->unk6ADDE = 0;
}
