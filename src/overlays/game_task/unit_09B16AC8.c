/* unit_09B16AC8: 0x09B16AC8-0x09B16B60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B16AC8_game_task.
 */

/* func_09B16AC8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC8690_game_task(char *arg0, s32 arg1, s32 arg2, u8 arg3);
extern void func_09AD9860_game_task(char *s, f32 a, f32 b, u16 flags);

void func_09B16AC8_game_task(char *arg0, s32 arg1, u8 arg2) {
    *(u8 *)(arg0 + 0x280) = 0;
    switch ((u16)arg1) {
    case 0:
        if (*(u8 *)(arg0 + 0x4B9) == 1) {
            arg1 = 5;
        }
        break;
    case 1:
        func_09AD9860_game_task(arg0, 1000.0f, 300.0f, 2);
        break;
    }
    func_09AC8690_game_task(arg0, 1, arg1, arg2);
}
