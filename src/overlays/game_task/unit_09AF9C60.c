/* unit_09AF9C60: 0x09AF9C60-0x09AF9CB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF9C60_game_task.
 */

/* func_09AF9C60_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef short s16;

void func_09AF9CF8_game_task(char *p);
void func_09AFABD8_game_task(char *p);

void func_09AF9C60_game_task(char *p) {
    *(s16 *)(p + 0x35E) = 0x63;
    *(s16 *)(p + 0x2BA) = 0x63;
    func_09AF9CF8_game_task(p);
    if (*(u8 *)(p + 0x4B7) != 0) {
        func_09AF9CF8_game_task(p);
        *(u8 *)(p + 0x4B7) = 0;
    }
    func_09AFABD8_game_task(p);
}
