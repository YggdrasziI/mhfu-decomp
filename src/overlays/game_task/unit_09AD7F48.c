/* unit_09AD7F48: 0x09AD7F48-0x09AD7FC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD7F48_game_task.
 */

/* func_09AD7F48_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct Obj {
    char pad0[0x1E8];
    u8 idx; /* 0x1E8 */
    char pad1[0x774 - 0x1E9];
    u16 flags; /* 0x774 */
} Obj;

extern u8 *D_08A62C7C;

void func_09AD8070_game_task(Obj *self, s32 bit);

void func_09AD7F48_game_task(Obj *self, s32 bit) {
    s32 mask = 1 << bit;

    if ((self->flags & mask) == 0) {
        func_09AD8070_game_task(self, bit);
    }
    self->flags |= mask;
    D_08A62C7C[self->idx + 0x5C2] |= mask;
}
