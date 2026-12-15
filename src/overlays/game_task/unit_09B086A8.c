/* unit_09B086A8: 0x09B086A8-0x09B08718, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B086A8_game_task.
 */

/* func_09B086A8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B0DDC8_game_task(char *);

static inline u8 test_bit(char *o) {
    return (*(u16 *)(o + 0xBC) & 1) != 0;
}

void func_09B086A8_game_task(char *o, s32 arg1) {
    u8 s = *(u8 *)(o + 0x1D5);
    switch (s) {
    case 0:
        *(u8 *)(o + 0x1D5) = s + 1;
        *(u8 *)(o + 0x280) = 0;
        func_09AC5228_game_task(o, 0x34, 0, 0);
        break;
    case 1:
        if (!test_bit(o)) {
            func_09B0DDC8_game_task(o);
        }
        break;
    }
}
