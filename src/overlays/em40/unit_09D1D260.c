/* unit_09D1D260: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D260_em40.
 * Same code as func_09D20458_em14 (src/overlays/em14/unit_09D20458.c) with other symbols and constants.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1CDC8_em40(char *);
extern void func_09D1CE38_em40(char *, s32);
extern void func_09D2BE38_em40(char *, s32, s32, s32, s32);

void func_09D1D260_em40(char *self) {
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        (*(u8 *)(self + 0x1D5))++;
        *(u8 *)(self + 0x280) = 0;
        *(s32 *)(self + 0x410) &= ~2;
        func_09AC5228(self, 0x14, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(self + 0xFC) & 1) != 0) == 0) {
            (*(u8 *)(self + 0x1D5))++;
            func_09D1CDC8_em40(self);
        }
        break;
    }
    func_09D1CE38_em40(self, 0);
    func_09D1CE38_em40(self, 2);
    func_09D2BE38_em40(self, 2, 0x20, 0x23, 1);
    func_09D2BE38_em40(self, 0x4A, 0x1F, 0x23, 1);
}
