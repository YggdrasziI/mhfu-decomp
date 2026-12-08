/* unit_09AD8780: 0x09AD8780-0x09AD87E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD8780_game_task.
 */

/* func_09AD8780_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern void func_09AB9070_game_task(char *self, char *p);
extern void func_09AD6150_game_task(char *self);
extern void func_09ACF570_game_task(char *a0, s32 a1);

void func_09AD8780_game_task(char *self, s32 arg) {
    if (*(u8 *)(self + 0x6DB) != 0) {
        *(s16 *)(self + 0x506) = 7;
        *(s16 *)(self + 0x508) = *(u8 *)(self + 0x54C);
        *(s16 *)(self + 0x504) = *(u8 *)(self + 0x54D);
        func_09AB9070_game_task(self, self + 0x5D0);
    }
    func_09AD6150_game_task(self);
    func_09ACF570_game_task(self, arg);
}
