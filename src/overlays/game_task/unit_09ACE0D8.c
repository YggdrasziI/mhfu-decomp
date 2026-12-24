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

typedef struct Ent {
    s16 h;
    u8 b;
    u8 pad[5];
} Ent;

void func_09ACE0D8_game_task(UnkObj_A *p, u16 *out) {
    out[0] = (u16)((p->unk582 << 12) & 0xF000) | (p->unk580 & 0xFFF);
    out[1] = (u16)((p->unk58A << 12) & 0xF000) | (p->unk588 & 0xFFF);
    out[2] = (u16)((p->unk592 << 12) & 0xF000) | (p->unk590 & 0xFFF);
    out[3] = (u16)((p->unk59A << 12) & 0xF000) | (p->unk598 & 0xFFF);
    out[4] = (u16)((p->unk5A2 << 12) & 0xF000) | (p->unk5A0 & 0xFFF);
    out[5] = (u16)((p->unk5AA << 12) & 0xF000) | (p->unk5A8 & 0xFFF);
    out[6] = (u16)((p->unk5B2 << 12) & 0xF000) | (p->unk5B0 & 0xFFF);
    out[7] = (u16)((p->unk5BA << 12) & 0xF000) | (p->unk5B8 & 0xFFF);
    out[8] = p->unk5C0;
}
