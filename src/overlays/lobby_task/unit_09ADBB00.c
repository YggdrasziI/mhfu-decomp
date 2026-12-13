/* unit_09ADBB00: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADBB00_lobby_task.
 * Same code as func_088DC720 (src/unit_088DC720.c) with other symbols.
 */
typedef int s32;

extern char D_089BAB08;

char *func_09ADBB00_lobby_task(char *arg0) {
    *(char **)arg0 = &D_089BAB08;
    *(s32 *)(arg0 + 0x1B4) = 0;
    *(s32 *)(arg0 + 0x234) = 0;
    *(s32 *)(arg0 + 0x14C) = 0;
    *(s32 *)(arg0 + 0x148) = 0;
    *(s32 *)(arg0 + 0x144) = 0;
    return arg0;
}
