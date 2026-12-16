typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864408(f32, char *, s32);
extern s32 func_08864348(f32, char *, s32);
extern void func_09D1EC00_em07(char *p);

void func_09D1FED0_em07(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228(p, 0xD, 0, 0);
        break;
    case 1:
        if (func_08864408(36.0f, p + 0x80, 0) != 0) {
            if (func_08864408(78.0f, p + 0x80, 0) == 0) {
                *(s32 *)(p + 0x414) = 0x15;
                *(s32 *)(p + 0x1F4) += (u16)(0x13E9 / *(s32 *)(p + 0x414));
            }
        }
        if (func_08864408(434.0f, p + 0x80, 0) != 0) {
            if (func_08864408(510.0f, p + 0x80, 0) == 0) {
                *(s32 *)(p + 0x414) = 0x26;
                *(s32 *)(p + 0x1F4) -= (u16)(0x13E9 / *(s32 *)(p + 0x414));
            }
        }
        if (func_08864348(510.0f, p + 0x80, 0) != 0) {
            *(s32 *)(p + 0x1F4) += 10;
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1EC00_em07(p);
        }
        break;
    }
}
