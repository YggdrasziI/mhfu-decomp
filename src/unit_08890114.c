/* unit_08890114: 0x08890114-0x08890144 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_main.h"
#include "unk_game.h"

typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern u16 func_088900C4(Unk08A631A0 *, s32);

s32 func_08890114(Unk08A631A0 *arg0) {
    s32 temp_v0;

    temp_v0 = func_088900C4(arg0, 2);
    D_089CC438->unk4A0.unk401E = temp_v0;
    return temp_v0 & 0xFFFF;
}
