/* unit_09AD0FA8: 0x09AD0FA8-0x09AD10A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD0FA8_game_task.
 */

/* func_09AD0FA8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern s32 D_09A4F0C4;
extern char *func_088DCEBC(s32, s32);

void func_09AD0FA8_game_task(char *arg0) {
    s32 i;
    s32 n;
    u8 st = *(u8 *)(arg0 + 0x4B8);
    switch (st) {
    case 0:
        return;
    case 1:
        i = 0;
        for (n = 0; i < 4; i++) {
            if (func_088DCEBC(D_09A4F0C4, i) != 0 && (*(u8 *)(arg0 + 0x6D8) & (1 << i))) {
                n++;
            }
        }
        if (n != 0) {
            *(s16 *)(arg0 + 0x50A) = 1;
            *(s16 *)(arg0 + 0x50C) = 0;
            for (n = 0; n < 4; n++) {
                if (func_088DCEBC(D_09A4F0C4, n) != 0 && (*(u8 *)(arg0 + 0x6D8) & (1 << n))) {
                    break;
                }
            }
            *(s16 *)(arg0 + 0x50E) = n;
        }
    }
}
