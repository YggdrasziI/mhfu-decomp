/* func_09D2CD78_em20 (em20.ovl, ULES01213) */

typedef unsigned char u8;
typedef int s32;
u8 func_09D2CD78_em20(char *p)
{
    if (*(u8 *)(p + 0x1E8) == 0x14 || *(u8 *)(p + 0x1E8) == 0x27) {
        if ((*(u8 *)(p + 0x298) == 4 && *(u8 *)(p + 0x299) == 0x19) || (*(u8 *)(p + 0x298) == 4 && *(u8 *)(p + 0x299) == 0x1A) || (*(u8 *)(p + 0x298) == 4 && *(u8 *)(p + 0x299) == 0x1B)) {
            return 1;
        }
    }
    return 0;
}
