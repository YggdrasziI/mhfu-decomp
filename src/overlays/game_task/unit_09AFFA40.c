/* unit_09AFFA40: 0x09AFFA40-0x09AFFAD0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFFA40_game_task.
 */

/* func_09AFFA40_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B049F0_game_task(char *);

void func_09AFFA40_game_task(char *o) {
    u8 s = *(u8 *)(o + 0x1D5);
    s32 t;

    switch (s) {
    case 0:
        *(u8 *)(o + 0x1D5) = s + 1;
        *(s32 *)(o + 0x414) = (*(u16 *)(o + 0x322) & 7) * 30 + 0x168;
        if (*(u16 *)(o + 0x324) != 0x3EB) {
            func_09AC5228_game_task(o, 3, 0, 0);
        }
        break;
    case 1:
        t = *(s32 *)(o + 0x414) - 1;
        *(s32 *)(o + 0x414) = t;
        if (t <= 0) {
            func_09B049F0_game_task(o);
        }
        break;
    }
}
