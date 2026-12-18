/* func_09D23B78_em02 (em02.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09ABAEF0(char *);
extern u8 func_08864408(f32, char *, s32);
extern void func_09D1FA78_em02(char *);

void func_09D23B78_em02(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x17, 0, 0);
        func_09ABAEF0(p);
        break;
    case 1:
        if (func_08864408(50.0f, p + 0x80, 0) == 0) {
            *(s32 *)(p + 0x1F4) -= 0x28E;
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1FA78_em02(p);
        }
        break;
    }
}
