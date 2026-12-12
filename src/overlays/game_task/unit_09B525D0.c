/* unit_09B525D0: 0x09B525D0-0x09B526B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B525D0_game_task.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B52478_game_task(char *);

void func_09B525D0_game_task(char *p, s32 mode) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        switch (mode) {
        case 0:
        default:
            func_09AC5228_game_task(p, 2, 0, 0);
            break;
        case 1:
            func_09AC5228_game_task(p, 3, 0, 0);
            break;
        case 2:
            func_09AC5228_game_task(p, 6, 0, 0);
            *(s32 *)(p + 0x414) = 90;
            break;
        }
        break;
    case 1: {
        s32 f;
        if (mode != 2) {
            switch (mode) {
            case 1:
                f = *(u16 *)(p + 0xBC);
                break;
            default:
                f = *(u16 *)(p + 0xBC);
                break;
            }
            if ((s32)((f & 1) != 0) == 0) {
                func_09B52478_game_task(p);
            }
        } else {
            if (--*(s32 *)(p + 0x414) <= 0) {
                func_09B52478_game_task(p);
            }
        }
        break;
    }
    }
}
