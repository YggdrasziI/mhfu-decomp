/* unit_09B588A0: 0x09B588A0-0x09B58988, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B588A0_game_task.
 */

/* func_09B588A0_game_task: state step on +0x1D5 (0: initialise and go to 1,
 * 1: run). Counts +0x414 down and calls func_09B585A0_game_task at zero;
 * otherwise raises +0x204 by 18 while it stays within 400 of +0x2CC, else
 * sets the +0x1D6 flag. Offsets are raw. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B58720_game_task(char *);
extern void func_09B585A0_game_task(char *);

void func_09B588A0_game_task(char *p) {
    f32 y;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x1D6) = 0;
        *(u8 *)(p + 0x1D7) = 0;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(p + 0x414) = 30;
        if (*(u16 *)(p + 0x324) != 0x3E9) {
            func_09AC5228_game_task(p, 1, 0, 0);
            func_09B58720_game_task(p);
        }
    case 1:
        if (--*(s32 *)(p + 0x414) <= 0) {
            func_09B585A0_game_task(p);
            return;
        }
        y = *(f32 *)(p + 0x204);
        if (y - *(f32 *)(p + 0x2CC) <= 400.0f && *(u8 *)(p + 0x1D6) == 0) {
            *(f32 *)(p + 0x204) += 18.0f;
            return;
        }
        *(u8 *)(p + 0x1D6) = 1;
        break;
    }
}
