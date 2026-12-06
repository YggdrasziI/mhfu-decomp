/* unit_09A871E8: 0x09A871E8-0x09A872D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A871E8_game_task.
 */

/* func_09A871E8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern char *D_09C121B0_game_task;

static inline char *get_entry(char *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return *(char **)(base + i * 4 + 0x1220);
}

void func_09A871E8_game_task(char *self) {
    u8 mask;
    s16 i;
    char *e;

    mask = 1 << *(u16 *)(self + 0x1E6);
    *(u8 *)(self + 0x566) = 0;
    if ((s32)((*(u32 *)(self + 0x111C) & 0x200) != 0) != 0) {
        return;
    }
    for (i = 0; i < 20; i++) {
        e = get_entry(D_09C121B0_game_task, i);
        if (e == 0) {
            continue;
        }
        if (*(u16 *)(e + 0x29A) != *(u16 *)(self + 0x29A)) {
            continue;
        }
        if ((s32)((*(u32 *)(e + 0x638) & 8) != 0) == 0) {
            continue;
        }
        if (*(u8 *)(e + 0x298) == 5) {
            continue;
        }
        if ((*(u8 *)(e + 0x503) & mask) == 0) {
            continue;
        }
        if (*(u8 *)(e + 0x4B9) != 1) {
            continue;
        }
        if (*(u8 *)(e + 0x1E8) == 15 || *(u8 *)(e + 0x1E8) == 45) {
            continue;
        }
        *(u8 *)(self + 0x566) = 1;
    }
}
