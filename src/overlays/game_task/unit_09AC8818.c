/* unit_09AC8818: 0x09AC8818-0x09AC88F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC8818_game_task.
 */

/* func_09AC8818_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern s32 func_08865CB8(char *, s32, s32);
extern void func_08865CEC(char *, s16);

void func_09AC8818_game_task(char *self, u8 a, u8 b) {
    s32 i;

    *(u8 *)(self + 0x298) = a;
    *(u8 *)(self + 0x299) = b;
    *(u8 *)(self + 0x1D5) = 0;
    *(u8 *)(self + 0x1D6) = 0;
    *(u8 *)(self + 0x1D7) = 0;
    if (!(u8)func_08865CB8(self, 1, 8) && !(u8)func_08865CB8(self, 1, 2) &&
        !(u8)func_08865CB8(self, 1, 10)) {
        for (i = 0; i < 4; i++) {
            *(u8 *)(self + 0x1A8 + i) = 0;
            *(s16 *)(self + 0x1B8 + i * 2) = 0;
            *(s16 *)(self + 0x1B0 + i * 2) = 0;
        }
    }
    func_08865CEC(self, 0);
    *(s32 *)(self + 0x288) &= 0x100100;
    *(s32 *)(self + 0x28C) = 0;
}
