/* unit_09AF1728: 0x09AF1728-0x09AF17F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF1728_game_task.
 */

#pragma optimize_for_size off

typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern f32 func_09AD84C0_game_task(char *self);

/* func_09AF1728_game_task (game_task.ovl, ULES01213) */
void func_09AF1728_game_task(char *self, u8 arg1) {
    char *p;
    s16 cur;

    *(u8 *)(self + 0x79F) = arg1;
    p = self + 0x790;
    if (*(u8 *)(self + 0x79F) == 1) {
        cur = *(s16 *)(self + 0x2E4);
        if (cur <= (s16)(*(s16 *)(self + 0x41E) * func_09AD84C0_game_task(self))) {
            *(u8 *)(p + 0xF) = 2;
        }
    }
    if (*(u8 *)(p + 0xF) == 3) {
        cur = *(s16 *)(self + 0x2E4);
        if (cur > (s16)(*(s16 *)(self + 0x41E) * func_09AD84C0_game_task(self))) {
            *(u8 *)(p + 0xF) = 0;
        }
    }
}
