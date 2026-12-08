/* unit_09AE64E8: 0x09AE64E8-0x09AE6678, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE64E8_game_task.
 */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern s32 func_08862748(char *, s32);
extern u8 *func_08862768(char *, s32, s32);

void func_09AE64E8_game_task(char *self, s16 kind) {
    s32 n;
    u8 *p;
    s32 i;
    u8 *q;

    n = (u8)func_08862748(*(char **)(self + 0x50), kind);
    p = func_08862768(*(char **)(self + 0x50), kind, 0);
    for (i = 0; i < n; i++, p++) {
        q = *(u8 **)(self + 0x58) + *p * 16;
        if (*(u8 *)(self + 0x1E8) == 8) {
            q[0] = 0x65;
            q[1] = 0x60;
            q[2] = 0x41;
        }
        q[3] = *(u8 *)(self + 0x230);
        switch (kind) {
        case 0:
            switch (i) {
            case 2:
                q[3] = 0;
                break;
            case 3:
                if (!(*(u8 *)(self + 0x2B8) & 1)) {
                    q[3] = 0;
                }
                break;
            case 5:
            case 6:
                if (*(u8 *)(self + 0x582) >= 2) {
                    q[3] = 0;
                }
                break;
            }
            break;
        case 1:
            switch (i) {
            case 2:
                if (!(*(u8 *)(self + 0x2B8) & 1)) {
                    q[3] = 0;
                }
                break;
            }
            break;
        case 2:
            switch (i) {
            case 2:
                q[3] = 0;
                break;
            }
            break;
        case 4:
            switch (i) {
            case 0:
                if (*(u8 *)(self + 0x582) < 2) {
                    q[3] = 0;
                }
                break;
            }
            break;
        }
    }
}
