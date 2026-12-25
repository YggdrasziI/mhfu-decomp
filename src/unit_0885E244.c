/* unit_0885E244: 0x0885E244-0x0885E270 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef struct { char b[12]; } E12;

extern Unk089CC438 *D_089CC438;

u8 func_0885E244(Unk08A62C54 *arg0, s16 arg1) {
    return *(u8 *)&((Unk089CC438_4C0 *)D_089CC438->unk4A0.unkA8)[arg1].unk1 == 6;
}
