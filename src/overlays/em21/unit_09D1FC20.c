/* func_09D1FC20_em21 (em21.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09D1E460_em21(char *, u8, u8);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_08865E40(char *);
extern void func_09D1E418_em21(char *);
extern void func_09ACF980(char *, char *, f32, f32);
extern void func_09AC8CF8(char *, char *);
extern s32 func_09AD9A10(char *p, s32 arg1, u8 flags);

void func_09D1FC20_em21(char *o) {
    char *p = o + 0x790;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u32 *)(o + 0x410) &= ~2;
        func_09D1E460_em21(o, 4, 0);
        func_09AC5228(o, 0x65, 0, 0);
        func_08865E40(o);
        *(f32 *)(o + 0x248) = 5.0f;
        *(f32 *)(o + 0x258) = 1.0f;
        break;
    case 1:
        func_09ACF980(o, p + 0x20, 0.0f, 0.0f);
        *(s32 *)(p + 0x24) = *(s32 *)(o + 0x1F4);
        *(s32 *)(p + 0x28) = 0;
        func_09AC8CF8(o, p + 0x20);
        if (*(f32 *)(o + 0x248) >= 50.0f) {
            *(f32 *)(o + 0x248) = 50.0f;
        }
        if ((u8)func_09AD9A10(o, 0x40, 2) == 1) {
            func_09D1E418_em21(o);
        }
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09AC5228(o, 0x66, 0, 0);
        }
        break;
    case 2:
        func_09ACF980(o, p + 0x20, 0.0f, 0.0f);
        *(s32 *)(p + 0x24) = *(s32 *)(o + 0x1F4);
        *(s32 *)(p + 0x28) = 0;
        func_09AC8CF8(o, p + 0x20);
        if (*(f32 *)(o + 0x248) >= 50.0f) {
            *(f32 *)(o + 0x248) = 50.0f;
        }
        *(f32 *)(o + 0x76C) -= *(f32 *)(o + 0x248);
        if (*(f32 *)(o + 0x76C) <= 0.0f) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D1E418_em21(o);
        }
        break;
    }
}
