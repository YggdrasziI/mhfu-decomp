/* unit_09AAD280: 0x09AAD280-0x09AAD318, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAD280_game_task.
 */

/* func_09AAD280_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

#define H(p, o) (*(u16 *)((char *)(p) + (o)))
#define F(p, o) (*(f32 *)((char *)(p) + (o)))

extern u8 func_088D6A1C(char *, s32);

s32 func_09AAD280_game_task(char *p) {
    if (func_088D6A1C(p, 0xC2) == 1) {
        switch (H(p, 0x694)) {
        case 0x59:
        case 0x58:
        case 0x55:
        case 0x54:
            break;
        default:
            F(p, 0x69C) = 2.0f;
            F(p, 0x94) = 2.0f * F(p, 0x69C);
            F(p, 0xD4) = 2.0f * F(p, 0x69C);
            return 1;
        }
    }
    return 0;
}
