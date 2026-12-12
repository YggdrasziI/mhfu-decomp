/* unit_09B1D578: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B1D578_game_task, and its jump
 * table jtbl_09C0E4D8_game_task (8 words).
 */

typedef unsigned char u8;
typedef signed char s8;
typedef int s32;
typedef short s16;

extern s32 func_08862748(s32, s32);
extern u8 *func_08862768(s32, s32, s32);

void func_09B1D578_game_task(char *arg0, s16 arg1) {
    s32 n;
    u8 *p;
    s32 i;
    u8 *e;

    n = (u8)func_08862748(*(s32 *)(arg0 + 0x50), arg1);
    p = func_08862768(*(s32 *)(arg0 + 0x50), arg1, 0);
    i = 0;
    if (n > 0) do {
        e = *(u8 **)(arg0 + 0x58) + *p * 16;
        e[3] = *(u8 *)(arg0 + 0x230);
        switch (arg1) {
        case 0:
            switch (i) {
            case 1:
            case 4:
                if ((s32)((*(s32 *)(arg0 + 0x638) & 0x20) != 0) == 1) {
                    e[3] = 0;
                }
                if (i == 1) {
                    goto c2;
                }
                goto c5;
            case 0:
            case 3:
                if ((s32)((*(s32 *)(arg0 + 0x638) & 0x20) != 0) == 0) {
                    e[3] = 0;
                }
                if (i != 0) {
                    goto c5;
                }
            case 2:
            c2:
                if (*(u8 *)(arg0 + 0x5B2) > 0) {
                    e[3] = 0;
                }
                break;
            case 5:
            c5:
                if (*(u8 *)(arg0 + 0x5AA) > 0) {
                    e[3] = 0;
                }
                break;
            case 6:
                if (*(u8 *)(arg0 + 0x5B2) <= 0) {
                    e[3] = 0;
                }
                break;
            case 7:
                if (*(u8 *)(arg0 + 0x5AA) <= 0) {
                    e[3] = 0;
                }
                break;
            }
            break;
        case 3:
            if (i != *(s16 *)(arg0 + 0x4AE)) {
                e[3] = 0;
            } else if (*(u8 *)(arg0 + 0x592) >= 2) {
                e[3] = 0;
            }
            break;
        }
        i++;
        p++;
    } while (i < n);
}
