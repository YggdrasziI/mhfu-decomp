/* func_09D20468_em07 (em07.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef float f32;

extern void func_09ABAEF0(char *);
extern void func_08865E40(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AC8CF8(char *, s32 *);
extern s32 func_08864408(f32, char *, s32);
extern void func_09D1EC00_em07(char *self);

void func_09D20468_em07(char *p) {
    s32 v[4];

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 1;
        func_09AC5228(p, 0x3F, 0, 0);
        func_09ABAEF0(p);
        func_08865E40(p);
        *(s32 *)(p + 0x248) = 0xC1D74DEA;
        break;
    case 1:
        if (*(s8 *)(p + 0xBE) == 0) {
            v[0] = 0;
            v[1] = *(s32 *)(p + 0x1F4);
            v[2] = 0;
            func_09AC8CF8(p, v);
            if (func_08864408(46.0f, p + 0x80, 0) != 0) {
                *(u8 *)(p + 0x1D5) += 1;
            }
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1EC00_em07(p);
        }
        break;
    }
}
