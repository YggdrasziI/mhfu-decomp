/* unit_09AFE9B8: 0x09AFE9B8-0x09AFEA90, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFE9B8_game_task.
 */

/* func_09AFE9B8_game_task, overlay game_task.ovl (ULES01213). */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern char *D_09C121B0_game_task;

static inline char *slot_get(char *base, s16 i)
{
    if (i < 0 || i >= 20) {
        return 0;
    }
    return *(char **)(base + i * 4 + 0x1220);
}

void func_09AFE9B8_game_task(char *self) {
    char *sub = self + 0x790;
    s16 i;
    char *p;

    if (*(u8 *)(self + 0x1E8) == 0x46 && *(s16 *)(self + 0x4AE) != 2) {
        for (i = 0; i < 20; i++) {
            p = slot_get(D_09C121B0_game_task, i);
            if (self == p || p == 0) {
                continue;
            }
            if ((s32)(*(u16 *)(self + 0x29A) == *(u16 *)(p + 0x29A)) == 0) {
                continue;
            }
            if (*(u8 *)(p + 0x1E8) == 0x46
                && *(s16 *)(p + 0x4AE) == 2
                && (unsigned)(*(u8 *)(p + 0x298) - 4) < 2) {
                *(u8 *)(sub + 0x51) = 1;
                return;
            }
        }
    }
}
