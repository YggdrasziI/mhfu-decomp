/* unit_09ADD158: 0x09ADD158-0x09ADD200, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADD158_game_task.
 */

/* func_09ADD158_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_09ADBF50_game_task(char *, s32, s32, s32);
extern void func_09ADC010_game_task(char *);

static inline u8 is_flag_set(char *p) {
    return (*(u16 *)(p + 0xBC) & 1) != 0;
}

void func_09ADD158_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09ADBF50_game_task(p, 0x14, 0, 0);
        break;
    case 1:
        if (is_flag_set(p)) {
            break;
        }
        *(u8 *)(p + 0x1D5) += 1;
        func_09ADBF50_game_task(p, 0x18, 0, 8);
        break;
    case 2:
        if (is_flag_set(p)) {
            break;
        }
        *(u8 *)(p + 0x1D5) += 1;
        func_09ADC010_game_task(p);
        break;
    }
}
