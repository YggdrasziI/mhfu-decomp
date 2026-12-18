/* func_09D1FAB8_em21 (em21.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 and 1). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1E460_em21(char *, u8, u8);
extern void func_09AD0A38(char *);
extern void func_09AD0B88(char *);
extern void func_09D1E418_em21(char *);

void func_09D1FAB8_em21(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x64, 0, 0);
        func_09D1E460_em21(p, 4, 0);
        func_09AD0A38(p);
        func_09AD0B88(p);
        break;
    case 1:
        if (*(u8 *)(p + 0x6DB) != 0) {
            if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
                *(u8 *)(p + 0x1D5) = s + 1;
                func_09D1E418_em21(p);
            }
        }
        break;
    }
}
