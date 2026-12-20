/* unit_09ABEA20: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABEA20_lobby_task.
 */
typedef int s32;
typedef unsigned char u8;

extern s32 D_09CFB898;
extern s32 func_09C1C108(s32);

u8 func_09ABEA20_lobby_task(char *o) {
    if (*(u8 *)(o + 0x4F8) == 0 && func_09C1C108(D_09CFB898) != 7) {
        return 1;
    }
    return 0;
}
