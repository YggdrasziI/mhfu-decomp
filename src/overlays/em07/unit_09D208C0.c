/* func_09D208C0_em07 (em07.ovl, ULES01213) */

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef short s16;

extern char *D_08A62C7C;
extern char *D_089CBBE4;

extern void func_09AC92B0(char *p, s32 a, s32 b);
extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864408(char *, s32, f32);
extern void func_0886AB7C(char *, char *);
extern void func_08813B34(char *);
extern void func_09D1E930_em07(char *p);
extern void func_09D1EAB8_em07(char *p);
extern void func_09D1EB90_em07(char *p);
extern void func_09D1EC00_em07(char *p);

void func_09D208C0_em07(char *p) {
    u8 st;

    *(s16 *)(p + 0x2BA) = 5;
    func_09AC92B0(p, 0, 0);
    st = *(u8 *)(p + 0x1D5);
    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        func_09AC5228(p, 8, 0, 0);
        *(s32 *)(p + 0x414) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 1;
        func_0886AB7C(D_08A62C7C, p);
        func_08813B34(D_089CBBE4);
        break;
    case 1:
        if (func_08864408(p + 0x80, 0, 450.0f) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x280) = 0;
            func_09AC5228(p, 0x43, 0, 0);
        }
        break;
    case 2: {
        s32 flag;
        flag = (s32)((*(u16 *)(p + 0xBC) & 1) != 0);
        if (flag == 0) {
            *(u8 *)(p + 0x1D5) = st + 1;
            *(u8 *)(p + 0x280) = 3;
            func_09D1E930_em07(p);
            *(s32 *)(p + 0x410) &= ~1;
        }
        break;
    }
    case 3:
        func_09D1EAB8_em07(p);
        break;
    case 99:
        *(u8 *)(p + 0x1D5) = st + 1;
        func_09D1EB90_em07(p);
        *(s16 *)(p + 0x2E4) = 0x3415;
        func_09D1EC00_em07(p);
        break;
    }
}
