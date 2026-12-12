/* unit_09B14F70: 0x09B14F70-0x09B15088, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B14F70_game_task.
 */

/* func_09B14F70_game_task, overlay game_task.ovl (ULES01213). */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern char *D_09C121B0_game_task;

static inline char *slot_get(char *base, s32 i)
{
    if (i < 0 || i >= 20) {
        return 0;
    }
    return *(char **)(base + i * 4 + 0x1220);
}

s32 func_09B14F70_game_task(char *self, s32 mode) {
    char *base;
    char *e;
    u8 i;

    base = D_09C121B0_game_task;
    for (i = 0; i < 20; i++) {
        e = slot_get(base, i);
        if (e != 0 && (s32)(*(u16 *)(self + 0x29A) == *(u16 *)(e + 0x29A)) != 0 &&
            *(u8 *)(e + 0x1E8) == 0x50) {
            break;
        }
    }
    if (i >= 20) {
        return 0;
    }
    switch ((u8)mode) {
    case 0:
        if (*(u8 *)(e + 0x298) == 3 && *(u8 *)(e + 0x299) == 5) {
            return 1;
        }
        break;
    case 1:
        if (*(u8 *)(e + 0x298) == 3 && *(u8 *)(e + 0x299) == 6) {
            return 1;
        }
        break;
    case 2:
        return 1;
    default:
        return 0;
    }
    return 0;
}
