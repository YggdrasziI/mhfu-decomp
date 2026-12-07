/* unit_09AC1478: 0x09AC1478-0x09AC1578, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC1478_game_task.
 */

/* func_09AC1478_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern u8 *func_09AB7628_game_task(char *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(char *self, u8 *p);
extern u8 *func_09AB8938_game_task(char *self, u8 *p, s32 a2);

u8 *func_09AC1478_game_task(char *self, u8 *p) {
    switch (*p++) {
    case 0:
        if (*(u8 *)(self + 0x280) != 4) {
            for (;;) {
                if (p[0] == 0x51 && p[1] == 1) {
                    break;
                }
                if (p[0] == 0x51 && p[1] == 2) {
                    break;
                }
                p = func_09AB7628_game_task(self, p, 0x51, 2);
            }
            p = func_09AB7758_game_task(self, p);
            if (p[0] == 0x51 && p[1] == 2) {
                p = func_09AB7758_game_task(self, p);
            }
        }
        break;
    case 1:
        p = func_09AB8938_game_task(self, p, 0x51);
        break;
    case 2:
        break;
    }
    return p;
}
