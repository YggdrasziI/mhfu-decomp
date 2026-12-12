/* unit_09B1F938: 0x09B1F938-0x09B1F9B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1F938_game_task.
 */

/* func_09B1F938_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B27728_game_task(char *);

static inline u8 flag_set(char *o) {
    return (*(u16 *)(o + 0xBC) & 1) != 0;
}

void func_09B1F938_game_task(char *o) {
    *(u8 *)(o + 0x4B6) = 2;
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        func_09AC5228_game_task(o, 0x20, 0, 0);
        break;
    case 1:
        if (!flag_set(o)) {
            *(u8 *)(o + 0x1D5) += 1;
            *(u8 *)(o + 0x4B6) = 0;
            func_09B27728_game_task(o);
        }
        break;
    }
}
