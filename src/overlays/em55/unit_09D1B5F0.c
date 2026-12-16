/* unit_09D1B5F0: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B5F0_em55.
 * Same code as func_09D1F0E0_em07 (src/overlays/em07/unit_09D1F0E0.c) with other symbols.
 */
/* func_09D1B5F0_em55 (em07.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228(char *self, s32 idx, s32 a2, s32 a3);
extern void func_09D1B0F0_em55(char *self);

void func_09D1B5F0_em55(char *self) {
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
        func_09D1B0F0_em55(self);
        break;
    }
}
