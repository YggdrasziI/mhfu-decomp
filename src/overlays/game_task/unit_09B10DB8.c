/* unit_09B10DB8: 0x09B10DB8-0x09B10F00, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B10DB8_game_task.
 */

/* func_09B10DB8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AD9B50_game_task(char *, s32, s32);
extern void func_08865E94(char *);
extern void func_09B0FF38_game_task(char *);

void func_09B10DB8_game_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x280) = 2;
        *(u8 *)(o + 0x1D5) += 1;
        if (*(u16 *)(o + 0x324) != 1001) {
            *(s32 *)(o + 0x414) = ((*(u16 *)(o + 0x322) & 3) + 1) * 30;
            func_09AC5228_game_task(o, 1, 0, 0);
        }
        break;
    case 1:
        if (*(u8 *)(o + 0x637) != 0) {
            func_09AD9B50_game_task(o, 0x71C, 0);
            if (*(u8 *)(o + 0x299) == 11) {
                *(f32 *)(o + 0x76C) -= 30.0f;
            } else {
                *(f32 *)(o + 0x76C) -= 10.0f;
            }
            if (*(f32 *)(o + 0x76C) <= 0.0f) {
                *(s32 *)(o + 0x414) = 1;
            }
        }
        func_08865E94(o);
        if (*(f32 *)(o + 0x204) < *(f32 *)(o + 0x2CC)) {
            *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
        }
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09B0FF38_game_task(o);
        }
        break;
    }
}
