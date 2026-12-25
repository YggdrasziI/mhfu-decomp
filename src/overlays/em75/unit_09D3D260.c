/* unit_09D3D260: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D3D260_em75.
 * Owns the jump table jtbl_09D62D48_em75 (8 words).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_08865E40(UnkObj_A *);

void func_09D3D260_em75(Unk09AC46B0 *p, s32 mode) {
    char *s;

    *(u8 *)((char *)p + 0x7F4) = 0;
    *(u8 *)((char *)p + 0x7F5) = 0;
    *(u8 *)((char *)p + 0x7F6) = 0;
    *(u8 *)((char *)p + 0x7F7) = (u8)mode;
    s = p->unk790;
    switch (*(u8 *)((char *)p + 0x7F7)) {
    case 2:
        *(u8 *)(s + 0x65) = 1;
        *(s16 *)(s + 0x68) = 0x3C;
        break;
    case 3:
        *(u8 *)(s + 0x65) = 1;
        *(s16 *)(s + 0x68) = 0x3C;
        break;
    case 4:
        *(u8 *)(s + 0x65) = 1;
        *(u8 *)(s + 0x66) = 1;
        *(s16 *)(s + 0x68) = 0;
        break;
    case 5:
        *(u8 *)(s + 0x65) = 1;
        *(u8 *)(s + 0x66) = 1;
        *(s16 *)(s + 0x68) = 0x5C;
        break;
    case 6:
        *(u8 *)(s + 0x65) = 1;
        *(s16 *)(s + 0x68) = 0;
        break;
    case 7:
        *(u8 *)(s + 0x65) = 1;
        *(u8 *)(s + 0x66) = 1;
        *(s16 *)(s + 0x68) = 0;
        break;
    }
    func_08865E40((UnkObj_A *)p);
}
