/* func_09D1F108_em02 (em02.ovl, ULES01213) */
typedef short s16;
typedef unsigned char u8;
typedef int s32;

extern void func_08865E40(char *);

void func_09D1F108_em02(char *p, s32 mode) {
    char *s;

    *(u8 *)(p + 0x7F4) = 0;
    *(u8 *)(p + 0x7F5) = 0;
    *(u8 *)(p + 0x7F6) = 0;
    *(u8 *)(p + 0x7F7) = (u8)mode;
    s = p + 0x790;
    switch (*(u8 *)(p + 0x7F7)) {
    case 0:
    case 6:
        *(u8 *)(s + 0x65) = 1;
        *(s16 *)(s + 0x68) = 0x86;
        break;
    case 2:
        *(u8 *)(s + 0x65) = 1;
        *(s16 *)(s + 0x68) = 0;
        break;
    case 3:
        *(u8 *)(s + 0x65) = 1;
        *(u8 *)(s + 0x66) = 1;
        *(s16 *)(s + 0x68) = 0x46;
        break;
    case 4:
        *(u8 *)(s + 0x66) = 1;
        *(s16 *)(s + 0x68) = 0x46;
        break;
    case 5:
        *(u8 *)(s + 0x65) = 1;
        *(u8 *)(s + 0x66) = 1;
        *(s16 *)(s + 0x68) = 0x3C;
        break;
    }
    func_08865E40(p);
}
