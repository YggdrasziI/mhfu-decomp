/* func_09D21AB0_em14 (ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864408(char *, s32, f32);
extern void func_09D1FAF0_em14(char *);

void func_09D21AB0_em14(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u32 *)(p + 0x410) &= ~2;
        if (*(u16 *)(p + 0x324) != 0x44F) {
            func_09AC5228(p, 0x67, 0, 0);
        }
        *(u8 *)(p + 0x523) = 1;
        *(u8 *)(p + 0x280) = 0;
        break;
    case 1:
        if (func_08864408(p + 0x80, 0, 100.0f) != 0) {
            *(u8 *)(p + 0x575) = 2;
            *(u8 *)(p + 0x276) = 2;
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x523) = 0;
            func_09D1FAF0_em14(p);
        }
        break;
    }
    *(u8 *)(p + 0x4C0) = 2;
}
