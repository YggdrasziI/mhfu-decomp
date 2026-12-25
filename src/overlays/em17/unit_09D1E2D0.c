/* unit_09D1E2D0: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E2D0_em17.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_08865E40(UnkObj_A *);

void func_09D1E2D0_em17(Unk09AC46B0 *p, s32 mode) {
    char *s;

    *(u8 *)((char *)p + 0x7F4) = 0;
    *(u8 *)((char *)p + 0x7F5) = 0;
    *(u8 *)((char *)p + 0x7F6) = 0;
    *(u8 *)((char *)p + 0x7F7) = (u8)mode;
    s = p->unk790;
    switch (*(u8 *)((char *)p + 0x7F7)) {
    case 2:
        *(u8 *)(s + 0x65) = 1;
        *(s16 *)(s + 0x68) = 0x60;
        break;
    case 3:
        *(u8 *)(s + 0x65) = 1;
        *(s16 *)(s + 0x68) = 0;
        break;
    case 5:
        *(u8 *)(s + 0x65) = 1;
        *(u8 *)(s + 0x66) = 1;
        *(s16 *)(s + 0x68) = 0x3c;
        break;
    case 8:
        *(u8 *)(s + 0x65) = 1;
        *(u8 *)(s + 0x66) = 1;
        *(s16 *)(s + 0x68) = 0x4c;
        break;
    case 9:
        *(u8 *)(s + 0x65) = 1;
        *(u8 *)(s + 0x66) = 1;
        *(s16 *)(s + 0x68) = 0;
        break;
    case 10:
        *(u8 *)(s + 0x65) = 1;
        *(u8 *)(s + 0x66) = 1;
        *(s16 *)(s + 0x68) = 0x5c;
        break;
    case 11:
        *(u8 *)(s + 0x65) = 1;
        *(s16 *)(s + 0x68) = 0;
        break;
    case 12:
        *(u8 *)(s + 0x65) = 1;
        *(s16 *)(s + 0x68) = 0x2c;
        break;
    case 13:
        *(u8 *)(s + 0x65) = 1;
        *(s16 *)(s + 0x68) = 0;
        break;
    }
    func_08865E40((UnkObj_A *)p);
}
