/* unit_09AF5B20: 0x09AF5B20-0x09AF5C40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF5B20_game_task.
 */

/* func_09AF5B20_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AF4288_game_task(char *);

void func_09AF5B20_game_task(char *p) {
    s32 diff;
    s32 abs;
    s32 step;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x414) = (*(u16 *)(p + 0x322) & 0x7F) + 0x78;
        func_09AC5228_game_task(p, 0xB, 0, 0);
        *(s32 *)(p + 0x464) = (*(u16 *)(p + 0x322) & 0xF) << 12;
        break;
    case 1:
        if (*(s32 *)(p + 0x414) > 0) {
            *(s32 *)(p + 0x414) -= 1;
        }
        if (*(u8 *)(p + 0x6DB) != 0 && *(s32 *)(p + 0x414) <= 0) {
            func_09AF4288_game_task(p);
            break;
        }
        *(s32 *)(p + 0x464) = *(u16 *)(p + 0x464);
        diff = (u16)(*(s32 *)(p + 0x464) - *(s32 *)(p + 0x1F4));
        step = 0x100;
        if (diff >= 0x8000) {
            abs = (u16)-diff;
        } else {
            abs = diff;
        }
        if (abs < 0x100) {
            step = abs;
        }
        if (diff >= 0x8000) {
            *(s32 *)(p + 0x1F4) -= step;
        } else {
            *(s32 *)(p + 0x1F4) += step;
        }
        break;
    }
}
