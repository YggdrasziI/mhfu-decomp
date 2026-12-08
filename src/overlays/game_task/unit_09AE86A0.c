/* unit_09AE86A0: 0x09AE86A0-0x09AE8788, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE86A0_game_task.
 */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern f32 func_09AD84C0_game_task(char *self);
extern void func_09AD9860_game_task(char *s, f32 a, f32 b, u16 flags);
extern void func_09AC8690_game_task(char *arg0, s32 arg1, s32 arg2, u8 arg3);

/* func_09AE86A0_game_task (game_task.ovl, ULES01213) */
void func_09AE86A0_game_task(char *arg0, s32 arg1, u8 arg2) {
    s16 cur;

    *(u8 *)(arg0 + 0x280) = 0;
    *(f32 *)(arg0 + 0x4B0) = 1.0f;
    switch ((u16)arg1) {
    case 2:
        break;
    case 0:
        cur = *(s16 *)(arg0 + 0x2E4);
        if (cur < (s16)(*(s16 *)(arg0 + 0x41E) * func_09AD84C0_game_task(arg0))) {
            arg1 = 3;
        }
    case 1:
    case 3:
        func_09AD9860_game_task(arg0, 1000.0f, 550.0f, 6);
        break;
    }
    func_09AC8690_game_task(arg0, 1, arg1, arg2);
}
