/* unit_09B58988: 0x09B58988-0x09B589F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B58988_game_task.
 */

/* func_09B58988_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" void func_09AC5228_game_task(char *, s32, s32, s32);
extern "C" void func_09B585A0_game_task(char *);

extern "C" void func_09B58988_game_task(char *o) {
    u8 s = *(u8 *)(o + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(o + 0x1D5) = s + 1;
        *(u8 *)(o + 0x280) = 2;
        func_09AC5228_game_task(o, 3, 0, 0);
        break;
    case 1:
        if ((bool)(*(u16 *)(o + 0xBC) & 1) == 0) {
            func_09B585A0_game_task(o);
        }
        break;
    }
}
