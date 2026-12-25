/* func_09D1F4A8_em14 (em14.ovl, ULES01213) */
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern void func_08865E40(UnkObj_A *p);

void func_09D1F4A8_em14(Unk09AC46B0 *p, s32 a1) {
    char *s;

    *(u8 *)((char *)p + 0x7F0) = 0;
    *(u8 *)((char *)p + 0x7F1) = 0;
    *(u8 *)((char *)p + 0x7F2) = 0;
    *(u8 *)((char *)p + 0x7F3) = a1;
    s = p->unk790;
    switch (*(u8 *)((char *)p + 0x7F3)) {
    case 2:
        *(u8 *)(s + 0x61) = 1;
        *(s16 *)(s + 0x64) = 0x46;
        break;
    case 3:
        *(u8 *)(s + 0x61) = 1;
        *(s16 *)(s + 0x64) = 0x1E;
        break;
    case 5:
        *(u8 *)(s + 0x61) = 1;
        *(u8 *)(s + 0x62) = 1;
        *(s16 *)(s + 0x64) = 0x3C;
        break;
    case 8:
        *(u8 *)(s + 0x61) = 1;
        *(u8 *)(s + 0x62) = 1;
        *(s16 *)(s + 0x64) = 0x4C;
        break;
    case 9:
        *(u8 *)(s + 0x61) = 1;
        *(u8 *)(s + 0x62) = 1;
        *(s16 *)(s + 0x64) = 0;
        break;
    case 10:
        *(u8 *)(s + 0x61) = 1;
        *(u8 *)(s + 0x62) = 1;
        *(s16 *)(s + 0x64) = 0x5C;
        break;
    case 11:
        *(u8 *)(s + 0x61) = 1;
        *(s16 *)(s + 0x64) = 0;
        break;
    case 12:
        *(u8 *)(s + 0x61) = 1;
        *(s16 *)(s + 0x64) = 0x2C;
        break;
    case 13:
        *(u8 *)(s + 0x61) = 1;
        *(s16 *)(s + 0x64) = 0;
        break;
    }
    func_08865E40((UnkObj_A *)p);
}
