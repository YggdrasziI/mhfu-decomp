/* unit_09A8BAE0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8BAE0_game_task.
 */
#include "unk_game.h"
#include "unk_objects.h"

typedef signed char s8; typedef unsigned char u8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32;
extern Unk089CC438 *D_089CC438;
s32 func_09A8BAE0_game_task(Unk09A652A0 *p) {
    if (D_089CC438->unk6ADE5 == 1) {
if (*(u32 *)&p->unk488 & 0x200) { if (p->unk11B0 < 10) { if ((s32)((p->unk111C & 0x2000) != 0) == 0) return 1; p->unk111C &= ~0x2000; } } else { if (p->unk11B0 >= 10 && (s32)(((u32)p->unk614 & 0x1000) != 0) == 1) return 1; }
    } else if ((u32)p->unk484 & 0x200) { return 1; }
    return 0;
}
