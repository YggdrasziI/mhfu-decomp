typedef signed int s32;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC8630(char *, s32, s32);

void func_09D1CDD8_em40(char *p, u8 mode) {
    *(u8 *)(p + 0x280) = 2;
    *(u8 *)(p + 0x4B5) = 1;
    *(f32 *)(p + 0x4B0) = 1.0f;
    switch (mode) {
    case 0:
        func_09AC8630(p, 2, 0xE);
        break;
    case 1:
        func_09AC8630(p, 2, 0xF);
        break;
    }
}
