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
extern char *func_088DCEBC(Unk09A4F0C4 *, s32);

void func_09AD29F8_game_task(UnkObj_A *self, s32 add, s32 max, u8 arg3) {
    char *e;
    s32 *p;
    s32 v;
    u32 j;
    u8 idx = arg3;

    e = func_088DCEBC(D_09A4F0C4, idx);
    if (e == 0) {
        return;
    }
    if ((s32)((*(s32 *)(e + 4) & 1) != 0) == 0) {
        return;
    }
    if (*(u8 *)(e + 0x298) == 3) {
        return;
    }
    j = idx;
    p = (s32 *)((char *)self + 0x554) + j;
    v = *p + add;
    if (v < max) {
        *p = v;
    }
    if (*p < 9000) {
        return;
    }
    if (self->unk29A != *(u16 *)(e + 0x29A)) {
        return;
    }
    *(u8 *)((char *)self + 0x503) |= (u8)(1 << idx);
    ((s16 *)((char *)self + 0x514))[j] =
        D_09BB89B0_game_task[self->unk1E8].unk146;
}
