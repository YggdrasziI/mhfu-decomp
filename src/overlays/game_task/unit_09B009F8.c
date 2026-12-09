/* unit_09B009F8: 0x09B009F8-0x09B00ADC, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B009F8_game_task.
 */

/* func_09B009F8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern s32 func_08864348(float, char *, s32);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B049F0_game_task(char *);

void func_09B009F8_game_task(char *o) {
    u8 s = *(u8 *)(o + 0x1D5);
    char *p = o + 0x790;

    switch (s) {
    case 0:
        *(u8 *)(o + 0x1D5) = s + 1;
        func_09AC5228_game_task(o, 0x15, 0, 0);
        *(u8 *)(p + 0xA) = 0;
        break;
    case 1:
        if ((u8) ((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            func_09B049F0_game_task(o);
            *(u8 *)(p + 0xA) = 0;
            break;
        }
        if (func_08864348(42.0f, o + 0x80, 0)) {
            *(u8 *)(p + 0xA) += 1;
        } else if (func_08864348(170.0f, o + 0x80, 0)) {
            *(u8 *)(p + 0xA) = 0;
        }
        if (*(u8 *)(p + 0xA) != 0) {
            *(s32 *)(o + 0x1F4) += 0x100;
        }
        break;
    }
}
