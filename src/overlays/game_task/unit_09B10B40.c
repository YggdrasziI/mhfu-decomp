/* unit_09B10B40: 0x09B10B40-0x09B10C40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B10B40_game_task.
 */

/* func_09B10B40_game_task (game_task.ovl, ULES01213)
 *
 * Two-state step of the object `o` (meaning is a hypothesis): state 0
 * starts a timer at +0x414 from the low bits of +0x322; state 1 moves
 * +0x204 toward +0x2CC and steps to the next state when the timer ends.
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_08865E40(char *);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B0FF38_game_task(char *);

void func_09B10B40_game_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x280) = 2;
        *(u8 *)(o + 0x1D5) += 1;
        func_08865E40(o);
        if (*(u16 *)(o + 0x324) != 0x3E9) {
            func_09AC5228_game_task(o, 1, 0, 0);
        }
        *(s32 *)(o + 0x414) = ((*(u16 *)(o + 0x322) & 3) + 1) * 30;
        break;
    case 1:
        if (*(f32 *)(o + 0x204) < *(f32 *)(o + 0x2CC)) {
            *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
        } else if (*(f32 *)(o + 0x204) > *(f32 *)(o + 0x2CC) + 1000.0f) {
            *(f32 *)(o + 0x204) = *(f32 *)(o + 0x204) - 20.0f;
        }
        *(s32 *)(o + 0x414) -= 1;
        if (*(s32 *)(o + 0x414) <= 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09B0FF38_game_task(o);
        }
        break;
    }
}
