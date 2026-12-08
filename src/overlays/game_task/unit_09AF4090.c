/* unit_09AF4090: 0x09AF4090-0x09AF40F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF4090_game_task.
 */

/* func_09AF4090_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern s32 D_09A4F0C4;
extern char *func_088DCEBC(s32, s32);

void func_09AF4090_game_task(char *arg0) {
    char *p = func_088DCEBC(D_09A4F0C4, *(u8 *)(arg0 + 0x542));

    if (*(s32 *)(arg0 + 0x414) > 15) {
        if (p == 0) {
            *(s32 *)(arg0 + 0x414) = 15;
        } else if (*(u16 *)(arg0 + 0x29A) != *(u16 *)(p + 0x29A)) {
            *(s32 *)(arg0 + 0x414) = 15;
        }
    }
}
