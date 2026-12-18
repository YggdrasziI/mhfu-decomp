/* unit_09D22188: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22188_em21.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1E418_em21(char *);
extern void func_09D1E460_em21(char *, u8, u8);

void func_09D22188_em21(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u32 *)(p + 0x410) &= ~2;
        func_09D1E460_em21(p, 4, 0);
        func_09AC5228(p, 0x83, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09D1E418_em21(p);
        }
        break;
    }
}
