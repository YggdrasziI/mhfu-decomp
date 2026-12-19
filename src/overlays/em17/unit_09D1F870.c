/* unit_09D1F870: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F870_em17.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1E7B8_em17(char *);
extern void func_09AD8778(char *, u8);
extern void func_09AC7378(char *, s32);
extern void func_09AC73B0(char *, s32);

void func_09D1F870_em17(char *p) {
    u8 s;

    func_09AD8778(p, 3);
    s = *(u8 *)(p + 0x1D5);
    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 0;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x68, 0, 0);
        func_09AC7378(p, 1);
        func_09AC73B0(p, 1);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09AC7378(p, 0);
            func_09AC73B0(p, 0);
            func_09D1E7B8_em17(p);
        }
        break;
    }
}
