/* unit_09D1EFE0: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EFE0_em07.
 */
/* func_09D1EFE0_em07 (em07.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5520(char *self, s32 id, s32 a2, s32 a3, s32 i);
extern void func_09D1EC00_em07(char *self);

void func_09D1EFE0_em07(char *self) {
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        (*(u8 *)(self + 0x1D5))++;
        *(s32 *)(self + 0x410) &= ~2;
        *(u8 *)(self + 0x280) = 1;
        if (*(u16 *)(self + 0x324) != 0x3E9) {
            func_09AC5520(self, 0x3E9, 10, 0, 0);
        }
        if (*(u16 *)(self + 0x326) != 0x4B1) {
            func_09AC5520(self, 0x4B1, 10, 0, 1);
        }
        if (*(u16 *)(self + 0x328) != 0x579) {
            func_09AC5520(self, 0x579, 10, 0, 2);
        }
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
