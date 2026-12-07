/* unit_09AAD200: 0x09AAD200-0x09AAD280, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAD200_game_task.
 */

/* func_09AAD200_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern s32 D_09A4F0C4;
extern char *func_088DCEBC(s32, s32);

void func_09AAD200_game_task(char *arg0) {
    s32 i;
    char *p;

    for (i = 0; i < 4; i++) {
        p = func_088DCEBC(D_09A4F0C4, i);
        if (p != 0 && *(u16 *)(arg0 + 0x29A) == *(u16 *)(p + 0x29A)) {
            *(u8 *)(arg0 + 0x10FE) |= (u8)(1 << *(u16 *)(p + 0x1E6));
        }
    }
}
