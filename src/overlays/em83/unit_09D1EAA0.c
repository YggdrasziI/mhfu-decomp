/* unit_09D1EAA0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EAA0_em83.
 * Close to func_09D1A5F8_em01 (src/overlays/em01/unit_09D1A5F8.c).
 */
/*
 * func_09D1EAA0_em83: two-step state machine on the byte at +0x1D5. Step 0
 * resets the mode, clears bit 1 of +0x410 and requests the ids 0x3E9, 0x4B1
 * and 0x579 in slots 0-2 where they are not set yet; step 1 calls
 * func_09D1E850_em83 once +0x6DB is set and bit 0 of +0xBC is clear.
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5520(char *self, s32 id, s32 a2, s32 a3, s32 i);
extern void func_09D1E850_em83(char *self, s32);
extern void func_09D1E958_em83(char *self, u8 mode, u8 flag);

void func_09D1EAA0_em83(char *self) {
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        (*(u8 *)(self + 0x1D5))++;
        func_09D1E958_em83(self, 0, 0);
        *(s32 *)(self + 0x410) &= ~2;
        if (*(u16 *)(self + 0x324) != 0x3E9) {
            func_09AC5520(self, 0x3E9, 0, 0, 0);
        }
        if (*(u16 *)(self + 0x326) != 0x4B1) {
            func_09AC5520(self, 0x4B1, 0, 0, 1);
        }
        if (*(u16 *)(self + 0x328) != 0x579) {
            func_09AC5520(self, 0x579, 0, 0, 2);
        }
        break;
    case 1:
        if (*(u8 *)(self + 0x6DB) != 0 && (s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(self + 0x1D5))++;
            func_09D1E850_em83(self, 0);
        }
        break;
    }
}
