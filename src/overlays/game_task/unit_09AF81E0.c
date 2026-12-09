/* unit_09AF81E0: 0x09AF81E0-0x09AF8360, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF81E0_game_task.
 *
 * NonMatching (99.75 %): the four constants of the inner switches (1, 2,
 * 3, 4) are hoisted out of the loop into other registers (the original
 * puts 2 in a1, 3 in a2, 4 in a0 and 1 in a3). The image keeps the
 * assembly piece text_09AF81E0; this file is compiled for the report only.
 */

/* func_09AF81E0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern s32 func_08862748(char *, s32);
extern u8 *func_08862768(char *, s32, s32);

void func_09AF81E0_game_task(char *a0, s16 a1) {
    char *s;
    s32 n;
    u8 *p;
    s32 i;
    char *e;

    s = a0 + 0x790;
    n = (u8)func_08862748(*(char **)(a0 + 0x50), a1);
    p = func_08862768(*(char **)(a0 + 0x50), a1, 0);
    for (i = 0; i < n; i++, p++) {
        e = *(char **)(a0 + 0x58) + *p * 16;
        e[3] = *(u8 *)(a0 + 0x230);
        switch (a1) {
        case 0:
        case 1:
            switch (*(u8 *)(s + 0x5A)) {
            default:
                switch (i) {
                case 2:
                case 3:
                case 4:
                    e[3] = 0;
                    break;
                }
                break;
            case 1:
                switch (i) {
                case 1:
                case 3:
                case 4:
                    e[3] = 0;
                    break;
                }
                break;
            case 2:
                switch (i) {
                case 1:
                case 2:
                case 4:
                    e[3] = 0;
                    break;
                }
                break;
            case 3:
                switch (i) {
                case 1:
                case 2:
                case 3:
                    e[3] = 0;
                    break;
                }
                break;
            }
            break;
        }
    }
}
