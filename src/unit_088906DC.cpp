/* unit_088906DC: 0x088906DC-0x08890718 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between neighbouring units.
 */
#include "unk_queue.h"
#include "unk_main.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern Unk089CC434 *D_089CC434;

void func_088906DC(Unk08A631A0 *arg0) {
    arg0->unkF7A57C &= ~1;
    D_089CC434->unk2FBDC = 1;
}
}
