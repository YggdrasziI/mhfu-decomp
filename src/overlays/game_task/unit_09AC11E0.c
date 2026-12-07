/* unit_09AC11E0: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC11E0_game_task.
 */

/* func_09AC11E0_game_task (game_task.ovl, ULES01213)
 *
 * Handles one command of a byte stream for an object; returns the stream
 * position after it. Names are hypotheses read from the code.
 */

typedef int s32;
typedef unsigned char u8;

extern u8 *func_09AB7628_game_task(char *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(char *self, u8 *p);
extern u8 *func_09AB8938_game_task(char *self, u8 *p, s32 a2);

u8 *func_09AC11E0_game_task(char *self, u8 *p) {
    switch (*p++) {
    case 0:
        if (!(*(u8 *)(self + 0x513) & (1 << (*(u8 *)(self + 0x511) & 0xF))) ||
            *(u8 *)(self + 0x511) == 0xFF) {
            for (;;) {
                if (p[0] == 0x4A && p[1] == 1) {
                    break;
                }
                if (p[0] == 0x4A && p[1] == 2) {
                    break;
                }
                p = func_09AB7628_game_task(self, p, 0x4A, 2);
            }
            p = func_09AB7758_game_task(self, p);
            if (p[0] == 0x4A && p[1] == 2) {
                p = func_09AB7758_game_task(self, p);
            }
        }
        break;
    case 1:
        p = func_09AB8938_game_task(self, p, 0x4A);
        break;
    case 2:
        break;
    }
    return p;
}
