/* unit_09AF5DD8: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF5DD8_game_task.
 */

#pragma optimize_for_size off
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AF4288_game_task(char *);

/* func_09AF5DD8_game_task (game_task.ovl, ULES01213): two-state routine on
 * the byte 0x1D5. State 0 sets a 120-frame timer at 0x414, calls
 * func_09AC5228 with (0xF, 0, 0) and stores the low nibble of 0x322 shifted
 * by 12 at 0x464. State 1 counts the timer down; when the byte 0x6DB is set
 * and the timer is out, calls func_09AF4288, otherwise turns 0x1F4 towards
 * 0x464 by at most 0x100.
 */
void func_09AF5DD8_game_task(char *s) {
    u16 d;
    s32 m;
    s32 step;

    switch (*(u8 *)(s + 0x1D5)) {
    case 0:
        *(u8 *)(s + 0x1D5) += 1;
        *(s32 *)(s + 0x414) = 0x78;
        func_09AC5228_game_task(s, 0xF, 0, 0);
        *(s32 *)(s + 0x464) = (*(u16 *)(s + 0x322) & 0xF) << 12;
        break;
    case 1:
        if (*(s32 *)(s + 0x414) > 0) {
            *(s32 *)(s + 0x414) -= 1;
        }
        if (*(u8 *)(s + 0x6DB) != 0 && *(s32 *)(s + 0x414) <= 0) {
            func_09AF4288_game_task(s);
            break;
        }
        *(s32 *)(s + 0x464) = *(u16 *)(s + 0x464);
        d = *(s32 *)(s + 0x464) - *(s32 *)(s + 0x1F4);
        step = 0x100;
        if (d >= 0x8000) {
            m = (u16)-d;
        } else {
            m = d;
        }
        if (m < 0x100) {
            step = m;
        }
        if (d >= 0x8000) {
            *(s32 *)(s + 0x1F4) -= step;
        } else {
            *(s32 *)(s + 0x1F4) += step;
        }
        break;
    }
}
