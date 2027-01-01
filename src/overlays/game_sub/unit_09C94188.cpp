/* unit_09C94188: 0x09C94188-0x09C94218, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C94188_game_sub.
 */
#include "unk_main.h"
#include "unk_lists.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09C94188_game_sub(Unk089BDEE0 *o) {
    if (o->unk29 != 3) {
        o->unk9E = 0;
    } else if (o->unk9E == 0) {
        if ((func_088900C4(D_08A631A0, 1) & 7) == 0) {
            o->unk9E = 1;
            o->unk9F = 0;
        }
    } else if (++o->unk9F >= 4) {
        o->unk9E = 0;
    }
}
}
