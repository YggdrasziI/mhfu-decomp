/* unit_09AD3B10: 0x09AD3B10-0x09AD3B88, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD3B10_game_task.
 */

/* func_09AD3B10_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned char u8;

#include "unk_records.h"

typedef struct Slot {
    u8 active;
    u8 index;
    u8 unk2;
    u8 unk3;
    s16 value;
    u8 unk6;
    u8 unk7;
} Slot;

typedef struct Self {
    char pad0[0x1E8];
    u8 unk1E8;
    char pad1E9[0x57C - 0x1E9];
    Slot slots[9];
} Self;

extern UnkRec1D0_A D_09BB89B0_game_task[];

void func_09AD3B88_game_task(Self *self, s32 index, s32 value);

void func_09AD3B10_game_task(Self *self, u32 i) {
    s16 *p;

    if (i >= 9 || self->slots[i].active == 0) {
        return;
    }
    p = (s16 *)D_09BB89B0_game_task[self->unk1E8].unk1A8[3];
    p += i;
    self->slots[i].value = *p;
    func_09AD3B88_game_task(self, i, *p);
}
