/* unit_09B52190: 0x09B52190-0x09B521F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B52190_game_task.
 */

/* func_09B52190_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern s32 D_09A4F0C4;
extern char *func_088DCEBC(s32, s32);

void func_09B52190_game_task(char *self) {
    char *r = func_088DCEBC(D_09A4F0C4, *(u8 *)(self + 0x542));

    if (*(s32 *)(self + 0x414) > 15) {
        if (r == 0) {
            *(s32 *)(self + 0x414) = 15;
        } else if (*(u16 *)(self + 0x29A) != *(u16 *)(r + 0x29A)) {
            *(s32 *)(self + 0x414) = 15;
        }
    }
}
