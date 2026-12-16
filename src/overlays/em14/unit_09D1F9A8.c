/* em14: checks whether the u16 at 0x324 is in [0x448, 0x44A]. */

unsigned char func_09D1F9A8_em14(unsigned char *a0) {
    return (unsigned int)(*(unsigned short *)(a0 + 0x324) - 0x448) < 3;
}
