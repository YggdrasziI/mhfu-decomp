/* unit_09D1E3B8: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E3B8_em58.
 */
/* func_09D1E3B8_em58: four-step state machine on +0x1D5. Step 0 clears bit 1 of
 * +0x410, sets the timer at +0x414 to 0x78 and starts motion 0x2B; steps 1 and 2
 * count the timer down, then start motions 0x2C (timer 0xC8) and 0x2D; step 3
 * waits for the flag of +0xBC to clear and calls func_09D1B788_em58. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void func_09AC5228(char *self, s32 a1, s32 a2, s32 a3);
extern void func_09D1B788_em58(char *self);

void func_09D1E3B8_em58(char *self) {
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        (*(u8 *)(self + 0x1D5))++;
        *(s32 *)(self + 0x410) &= ~2;
        *(u8 *)(self + 0x280) = 2;
        *(s32 *)(self + 0x414) = 0x78;
        func_09AC5228(self, 0x2B, 0, 0);
        break;
    case 1:
        if (--*(s32 *)(self + 0x414) <= 0) {
            (*(u8 *)(self + 0x1D5))++;
            *(s32 *)(self + 0x414) = 0xC8;
            func_09AC5228(self, 0x2C, 0, 0);
        }
        break;
    case 2:
        if (--*(s32 *)(self + 0x414) <= 0) {
            (*(u8 *)(self + 0x1D5))++;
            func_09AC5228(self, 0x2D, 0, 0);
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(self + 0x1D5))++;
            func_09D1B788_em58(self);
        }
        break;
    }
}
