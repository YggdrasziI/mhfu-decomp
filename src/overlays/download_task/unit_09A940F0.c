/* unit_09A940F0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A940F0_download_task.
 * Same code as func_09AD9DD8_game_task (src/overlays/game_task/unit_09AD9DD8.c) with other symbols and constants.
 */
/* func_09A940F0_download_task (download_task.ovl, ULES01213) */
typedef int s32;

extern int strncmp(void *a0, char *a1, s32 a2);

int func_09A940F0_download_task(void *a0, char *a1) {
    return strncmp(a0, a1, 256);
}
