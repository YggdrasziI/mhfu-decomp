/* func_09AC3450_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern char *D_089CC438;
extern u16 D_09CE4808[];
extern u8 *func_09AB7628_game_task(char *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(char *self, u8 *p);
extern u8 *func_09AB8938_game_task(char *self, u8 *p, s32 a2);

u8 *func_09AC3450_game_task(char *self, u8 *p) {
    s32 idx;
    u16 k;

    switch (*p++) {
    case 0:
        idx = *(u8 *)(D_089CC438 + 0x6AF10);
        k = D_09CE4808[idx];
        k = (k != 0xFFFF) ? k : idx;
        switch ((u8)k) {
        case 0x16:
        case 10:
        case 9:
            break;
        default:
            while (1) {
                if ((p[0] == 0x7C && p[1] == 1) || (p[0] == 0x7C && p[1] == 2)) {
                    break;
                }
                p = func_09AB7628_game_task(self, p, 0x7C, 2);
            }
            p = func_09AB7758_game_task(self, p);
            if (p[0] == 0x7C && p[1] == 2) {
                p = func_09AB7758_game_task(self, p);
            }
            break;
        }
        break;
    case 1:
        p = func_09AB8938_game_task(self, p, 0x7C);
        break;
    case 2:
        break;
    }
    return p;
}
