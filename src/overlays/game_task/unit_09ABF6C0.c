/* func_09ABF6C0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

extern u8 *func_09AB7628_game_task(char *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(char *self, u8 *p);

u8 *func_09ABF6C0_game_task(char *self, u8 *p) {
    switch (*p++) {
    case 0:
        *(s8 *)(self + 0x54B) = *p++;
        *(u8 **)(self + 0x4F8) = p;
        if (*(s8 *)(self + 0x54B) > 0) {
            break;
        }
        while (1) {
            if (p[0] != 0x24 || p[1] != 2) {
                p = func_09AB7628_game_task(self, p, 0x24, 1);
            } else {
                p = func_09AB7758_game_task(self, p);
                if (p[0] == 0x24 && p[1] == 1) {
                    p = func_09AB7758_game_task(self, p);
                }
                break;
            }
        }
        break;
    case 1:
        if (--*(s8 *)(self + 0x54B) > 0) {
            p = *(u8 **)(self + 0x4F8);
        }
        break;
    }
    return p;
}
