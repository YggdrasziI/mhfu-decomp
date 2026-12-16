typedef unsigned char u8;

extern char D_09BB89F4[];
extern char D_09BB89F8[];

void func_09D1E638_em33(char *a0, float *a1, float *a2) {
    *a1 = *(float *)(D_09BB89F4 + *(u8 *)(a0 + 0x1E8) * 0x1D0);
    *a2 = *(float *)(D_09BB89F8 + *(u8 *)(a0 + 0x1E8) * 0x1D0);
}
