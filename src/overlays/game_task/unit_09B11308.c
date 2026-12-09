/* unit_09B11308: 0x09B11308-0x09B113D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B11308_game_task.
 */

/* func_09B11308_game_task (game_task.ovl, ULES01213): two-state step on
 * the byte at 0x1D5 with a countdown at 0x414.
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AD9B50_game_task(char *, s32, s32);
extern void func_09B12058_game_task(char *);
extern void func_09B0FF38_game_task(char *);

void func_09B11308_game_task(char *o) {
    s32 t;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x280) = 2;
        *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
        *(s32 *)(o + 0x414) = (*(u16 *)(o + 0x322) & 3) * 15 + 30;
        func_09AC5228_game_task(o, 2, 0, 0);
        break;
    case 1:
        func_09AD9B50_game_task(o, 0x71C, 0);
        func_09B12058_game_task(o);
        if (*(f32 *)(o + 0x204) < *(f32 *)(o + 0x2CC)) {
            *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
        }
        t = *(s32 *)(o + 0x414) - 1;
        *(s32 *)(o + 0x414) = t;
        if (t <= 0) {
            *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
            func_09B0FF38_game_task(o);
        }
        break;
    }
}
