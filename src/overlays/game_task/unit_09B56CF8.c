/* unit_09B56CF8: 0x09B56CF8-0x09B56E00, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B56CF8_game_task.
 */

/* func_09B56CF8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern s32 func_08862748(char *, s32);
extern u8 *func_08862768(char *, s32, s32);
extern s32 func_08864408(f32, char *, s32);

void func_09B56CF8_game_task(char *p, s16 arg1) {
    s32 n;
    u8 *e;
    s32 i;
    char *q;

    n = (u8)func_08862748(*(char **)(p + 0x50), arg1);
    e = func_08862768(*(char **)(p + 0x50), arg1, 0);
    for (i = 0; i < n; i++, e++) {
        q = *(char **)(p + 0x58) + *e * 16;
        q[3] = *(u8 *)(p + 0x230);
        switch (arg1) {
        case 0:
            switch (i) {
            case 0:
            case 2:
            case 3:
                if (*(u16 *)(p + 0x324) == 0x42C) {
                    if ((u8)func_08864408(222.0f, p + 0x80, 0)) {
                        q[3] = 0;
                    }
                }
                break;
            }
            break;
        }
    }
}
