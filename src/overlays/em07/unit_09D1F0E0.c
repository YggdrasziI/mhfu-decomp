/* unit_09D1F0E0: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F0E0_em07.
 */
/* func_09D1F0E0_em07 (em07.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228(char *self, s32 idx, s32 a2, s32 a3);
extern void func_09D1EC00_em07(char *self);

void func_09D1F0E0_em07(char *self) {
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        (*(u8 *)(self + 0x1D5))++;
        *(s32 *)(self + 0x410) &= ~2;
        *(u8 *)(self + 0x280) = 0;
        func_09AC5228(self, 12, 0, 0);
        *(s32 *)(self + 0x414) = 30;
        break;
    case 1:
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) != 0) {
            if (--*(s32 *)(self + 0x414) > 0) {
                break;
            }
        }
        (*(u8 *)(self + 0x1D5))++;
        func_09D1EC00_em07(self);
        break;
    }
}
