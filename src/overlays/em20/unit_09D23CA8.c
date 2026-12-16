/* func_09D23CA8_em20 (em20.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern s32 D_09A4F0C4;
extern s32 func_09AD95B8(char *, u16, u16, u16, u16);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1C5D0_em20(char *);
extern char *func_088DCEBC(s32, s32);
extern void func_09D254A8_em20(char *, char *);

void func_09D23CA8_em20(char *o) {
    char *q;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        if (func_09AD95B8(o, 0xE38, 3, 6, 5) != 0) {
            *(u8 *)(o + 0x1D5) += 1;
            *(u8 *)(o + 0x280) = 0;
            *(s32 *)(o + 0x410) &= ~2;
            func_09AC5228(o, 0x66, 0, 0);
            *(u8 *)(o + 0x33D) = 0;
        }
        break;
    case 1:
        if (*(u8 *)(o + 0x33D) != 0) {
            q = *(char **)(o + 0x2E8);
            if (q != 0 && *(u16 *)(q + 0x1E6) < 4 &&
                q == func_088DCEBC(D_09A4F0C4, *(u16 *)(q + 0x1E6)) &&
                *(u8 *)(*(char **)(o + 0x2EC) + 0xC) == 0x11 &&
                (s32)((*(s32 *)(q + 4) & 1) != 0) != 0) {
                *(u8 *)(o + 0x1D5) += 1;
                func_09D254A8_em20(o, *(char **)(o + 0x2E8));
            }
        }
    case 2:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) = 3;
            func_09D1C5D0_em20(o);
        }
        break;
    }
}
