/* unit_09D24008: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24008_em83.
 */
/* em83 0x09D24008: two-step action, started then ended on a flag of 0xBC. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void func_09ABAEF0(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1E850_em83(char *, s32);

void func_09D24008_em83(char *self) {
    *(u8 *)(self + 0x4B6) = 2;
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        (*(u8 *)(self + 0x1D5))++;
        *(s32 *)(self + 0x410) &= ~2;
        func_09ABAEF0(self);
        func_09AC5228(self, 0x3D, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(self + 0x1D5))++;
            func_09D1E850_em83(self, 0);
        }
        break;
    }
}
