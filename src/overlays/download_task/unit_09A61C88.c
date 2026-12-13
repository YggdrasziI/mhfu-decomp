/* unit_09A61C88: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A61C88_download_task.
 * Same code as func_09B0E220_game_task (src/overlays/game_task/unit_09B0E220.c) with other symbols and constants.
 */
/* func_09A61C88_download_task (download_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern void func_09A61AF0_download_task(char *arg0, s32 arg1, s32 arg2, u8 arg3);

void func_09A61C88_download_task(char *arg0, s32 arg1, u8 arg2) {
    func_09A61AF0_download_task(arg0, 15, arg1, arg2);
}
