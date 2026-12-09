/* unit_09B10420: 0x09B10420-0x09B104F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B10420_game_task.
 */

/* func_09B10420_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern u8 func_09AD9A10_game_task(char *, s32, u8);
extern void func_09B0FF10_game_task(char *);

void func_09B10420_game_task(char *p) {
    s32 n;

    if (*(u8 *)(p + 0x1E8) == 0x18) {
        *(s32 *)(p + 0x4B0) = 0x3F99999A;
    }
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x280) = 0;
        (*(u8 *)(p + 0x1D5))++;
        func_09AC5228_game_task(p, 8, 0, 0);
        break;
    case 1:
        if (*(u8 *)(p + 0x637) != 0) {
            if (func_09AD9A10_game_task(p, 0x40, 1) == 1) {
                func_09B0FF10_game_task(p);
            }
        } else {
            n = *(s32 *)(p + 0x414) - 1;
            *(s32 *)(p + 0x414) = n;
            if (n <= 0) {
                func_09B0FF10_game_task(p);
            }
        }
        break;
    }
}
