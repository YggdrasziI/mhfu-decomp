/* func_09D2CD08_em20 (em20.ovl, ULES01213) */

typedef int s32;
typedef unsigned char u8;

s32 func_09D2CD08_em20(char *p) {
    if (*(u8 *)(p + 0x1E8) == 0x14 || *(u8 *)(p + 0x1E8) == 0x27) {
        if ((*(u8 *)(p + 0x298) == 3 && *(u8 *)(p + 0x299) == 4) ||
            (*(u8 *)(p + 0x298) == 3 && *(u8 *)(p + 0x299) == 9)) {
            return 1;
        }
    }
    return 0;
}
