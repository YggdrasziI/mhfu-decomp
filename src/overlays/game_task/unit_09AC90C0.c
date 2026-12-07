/* unit_09AC90C0: 0x09AC90C0-0x09AC9180, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC90C0_game_task.
 */

/* func_09AC90C0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

typedef struct Entry {
    s16 *values;
    char pad[0x1D0 - 4];
} Entry;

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
    char pad0[0x4C2];
    u8 unk4C2;
    char pad4C3[0x57C - 0x4C3];
    Slot slots[9];
} Self;

extern Entry D_09BB8B64_game_task[];

void func_09AD3B88_game_task(Self *self, s32 index, s32 value);

void func_09AC90C0_game_task(Self *self) {
    s32 i;
    s16 *p = D_09BB8B64_game_task[*((u8 *)self + 0x1E8)].values;

    for (i = 0; i < 9; i++) {
        if (*p > 0) {
            self->slots[i].active = 1;
            self->slots[i].index = i;
            self->slots[i].unk2 = 0;
            self->slots[i].unk3 = 0;
            self->slots[i].value = *p;
            func_09AD3B88_game_task(self, i, *p);
            self->slots[i].unk6 = 0;
        } else {
            self->slots[i].active = 0;
        }
        p++;
    }
    self->unk4C2 = *p;
}
