/* unit_09B570A0: 0x09B570A0-0x09B570E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B570A0_game_task.
 */

/* func_09B570A0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern void func_09C57BA0(char *, s32);
extern void func_09C64BD0(char *, s32);

void func_09B570A0_game_task(char *self) {
    func_09C57BA0(self, 0);
    if (*(u8 *)(self + 0x1E8) == 0x4F) {
        func_09C64BD0(self, 4);
    }
}
