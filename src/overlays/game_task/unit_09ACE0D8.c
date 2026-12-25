/* unit_09ACE0D8: 0x09ACE0D8-0x09ACE1E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACE0D8_game_task.
 */

/* func_09ACE0D8_game_task (game_task.ovl, ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

void func_09ACE0D8_game_task(Unk09AC46B0 *p, u16 *out) {
    out[0] = (u16)((p->unk57C[0].unk6 << 12) & 0xF000) | (p->unk57C[0].unk4 & 0xFFF);
    out[1] = (u16)((p->unk57C[1].unk6 << 12) & 0xF000) | (p->unk57C[1].unk4 & 0xFFF);
    out[2] = (u16)((p->unk57C[2].unk6 << 12) & 0xF000) | (p->unk57C[2].unk4 & 0xFFF);
    out[3] = (u16)((p->unk57C[3].unk6 << 12) & 0xF000) | (p->unk57C[3].unk4 & 0xFFF);
    out[4] = (u16)((p->unk57C[4].unk6 << 12) & 0xF000) | (p->unk57C[4].unk4 & 0xFFF);
    out[5] = (u16)((p->unk57C[5].unk6 << 12) & 0xF000) | (p->unk57C[5].unk4 & 0xFFF);
    out[6] = (u16)((p->unk57C[6].unk6 << 12) & 0xF000) | (p->unk57C[6].unk4 & 0xFFF);
    out[7] = (u16)((p->unk57C[7].unk6 << 12) & 0xF000) | (p->unk57C[7].unk4 & 0xFFF);
    out[8] = p->unk57C[8].unk4;
}
