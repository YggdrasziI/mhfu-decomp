/* unit_088900A0: 0x088900A0-0x088900C4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_game.h"

typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern char *D_08A631A0;

void func_088900A0(char *arg0) {
    *(u16 *)((char *)D_08A631A0 + 0xF7A570) = (u16) D_089CC438->unk4A0.unk401E;
}
