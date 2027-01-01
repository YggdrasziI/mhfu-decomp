/* unit_09AD29F8: 0x09AD29F8-0x09AD2B18, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD29F8_game_task.
 */
#include "unk_player.h"

/* func_09AD29F8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;

#include "unk_objects.h"
#include "unk_records.h"

extern Unk09A4F0C4 *D_09A4F0C4;
extern UnkRec1D0_A D_09BB89B0_game_task[];
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

void func_09AD29F8_game_task(Unk09AC46B0 *self, s32 add, s32 max, u8 arg3) {
    Unk088CE05C *e;
    s32 *p;
    s32 v;
    u32 j;
    u8 idx = arg3;

    e = func_088DCEBC(D_09A4F0C4, idx);
    if (e == 0) {
        return;
    }
    if ((s32)((e->unk4 & 1) != 0) == 0) {
        return;
    }
    if (e->unk298 == 3) {
        return;
    }
    j = idx;
    p = (s32 *)((char *)&self->unk554) + j;
    v = *p + add;
    if (v < max) {
        *p = v;
    }
    if (*p < 9000) {
        return;
    }
    if (self->unk29A != e->unk29A) {
        return;
    }
    self->unk503 |= (u8)(1 << idx);
    self->unk514[j] =
        D_09BB89B0_game_task[self->unk1E8].unk146;
}
