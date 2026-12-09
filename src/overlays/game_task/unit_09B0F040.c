/* unit_09B0F040: 0x09B0F040-0x09B0F110, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0F040_game_task.
 */

/* func_09B0F040_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern s32 func_08862748(char *, s32);
extern u8 *func_08862768(char *, s32, s32);

void func_09B0F040_game_task(char *arg0, s16 arg1) {
    s32 n;
    u8 *p;
    s32 i;
    char *e;

    n = (u8)func_08862748(*(char **)(arg0 + 0x50), arg1);
    p = func_08862768(*(char **)(arg0 + 0x50), arg1, 0);
    for (i = 0; i < n; i++, p++) {
        e = *(char **)(arg0 + 0x58) + *p * 16;
        e[3] = *(u8 *)(arg0 + 0x230);
        switch (arg1) {
        case 0:
        case 1:
            switch (i) {
            case 2:
            case 3:
            case 4:
                e[3] = 0;
                break;
            }
            break;
        }
    }
}
