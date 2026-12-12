/* unit_09B58F88: 0x09B58F88-0x09B59090, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B58F88_game_task.
 */

typedef int s32;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AC8EE0_game_task(char *, s32, s32, s32);
extern s32 func_08864348(f32, char *, s32);
extern void func_09B585A0_game_task(char *);

/* func_09B58F88_game_task: two-step state machine on the byte at +0x1D5. */
void func_09B58F88_game_task(char *o, s8 mode) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 0;
        if (mode == 0) {
            func_09AC5228_game_task(o, 0xB, 0, 0x5A);
        } else {
            func_09AC5228_game_task(o, 0xB, 0, 0);
        }
        break;
    case 1:
        if ((u8)func_08864348(196.0f, o + 0x80, 0)) {
            *(u8 *)(o + 0x1D5) += 1;
            *(u8 *)(o + 0x280) = 2;
            *(f32 *)(o + 0x204) += 400.0f;
            func_09AC8EE0_game_task(o, 1, 0, 0);
            if (mode == 2) {
                *(u8 *)(o + 0x523) = 0;
            }
            func_09B585A0_game_task(o);
        }
        break;
    }
}
