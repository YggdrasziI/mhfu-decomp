/* unit_09AF4A98: 0x09AF4A98-0x09AF4B48, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF4A98_game_task.
 */

/* func_09AF4A98_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AF4288_game_task(char *o);

static inline u8 test_flag(char *o) {
    return (*(u16 *)(o + 0xBC) & 1) != 0;
}

void func_09AF4A98_game_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(s32 *)(o + 0x414) = 150;
        func_09AC5228_game_task(o, 0x20, 0, 0);
        break;
    case 1:
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09AC5228_game_task(o, 0x22, 4, 4);
        }
        break;
    case 2:
        if (!test_flag(o)) {
            func_09AF4288_game_task(o);
        }
        break;
    }
}
