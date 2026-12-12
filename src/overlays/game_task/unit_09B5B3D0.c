/* unit_09B5B3D0: 0x09B5B3D0-0x09B5B478, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5B3D0_game_task.
 */

/* func_09B5B3D0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern u8 func_09B5B1F0_game_task(char *p);
extern u8 func_09B5B2E0_game_task(char *p);
extern void func_09AC8DE0_game_task(char *, char *);

u8 func_09B5B3D0_game_task(char *p) {
    char *s = p + 0x790;
    u8 r = 0;

    if (*(u8 *)(p + 0x7C1) != 0) {
        r |= func_09B5B1F0_game_task(p);
    }
    if (*(u8 *)(s + 0x32) != 0) {
        r |= func_09B5B2E0_game_task(p);
    }
    *(s16 *)(s + 0x34) += (s16)*(f32 *)(p + 0x94);
    if (*(u8 *)(p + 0x280) == 2) {
        func_09AC8DE0_game_task(p, p + 0x1F0);
    }
    return r;
}
