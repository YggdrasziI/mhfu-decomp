/* unit_09B5A078: 0x09B5A078-0x09B5A100, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5A078_game_task.
 */

/* func_09B5A078_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" void func_09ABAEF0_game_task(char *);
extern "C" void func_09AC5228_game_task(char *, s32, s32, s32);
extern "C" void func_09B585A0_game_task(char *);

extern "C" void func_09B5A078_game_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 2;
        func_09ABAEF0_game_task(o);
        func_09AC5228_game_task(o, 0x12, 0, 0);
        break;
    case 1:
        if ((bool)(*(u16 *)(o + 0xBC) & 1) == 0) {
            func_09B585A0_game_task(o);
        }
        break;
    }
}
