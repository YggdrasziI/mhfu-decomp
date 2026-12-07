/* unit_09ABAEF0: 0x09ABAEF0-0x09ABAF40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABAEF0_game_task.
 */

/* func_09ABAEF0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;

extern void func_09AC9AC8_game_task(char *self, s32 arg1);
extern void func_09AC8A78_game_task(char *self);

void func_09ABAEF0_game_task(char *self) {
    if (*(u8 *)(self + 0x6DB) != 0 && *(u8 *)(self + 0x6DE) == 0) {
        func_09AC9AC8_game_task(self, 2);
    }
    *(s32 *)(self + 0x638) |= 0x10;
    func_09AC8A78_game_task(self);
}
