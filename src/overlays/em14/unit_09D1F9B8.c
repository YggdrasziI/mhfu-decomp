typedef unsigned char u8;
typedef int s32;

u8 func_09D1F9B8_em14(u8 *p) {
    if ((p[0x298] == 0 && p[0x299] == 0x1D) ||
        (p[0x298] == 4 && p[0x299] == 6) || (p[0x298] == 4 && p[0x299] == 0xD) ||
        (p[0x298] == 4 && p[0x299] == 0xE) || (p[0x298] == 4 && p[0x299] == 0x11) ||
        (p[0x298] == 4 && p[0x299] == 0x12) || (p[0x298] == 4 && p[0x299] == 0x16) ||
        (p[0x298] == 4 && p[0x299] == 0x17)) {
        return 1;
    }
    return 0;
}
