/* unit_09D1A200: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A200_em58.
 */
#include "unk_objects.h"

/* em58 0x09D1A200: select the motion-curve state (+0x7CF) and reset its timer. */

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern void func_08865E40(UnkObj_A *);

void func_09D1A200_em58(Unk09AC46B0 *p, s32 a1) {
    char *q = p->unk790;

    *(u8 *)((char *)p + 0x7D0) = 0;
    *(u8 *)((char *)p + 0x7D1) = 0;
    *(u8 *)((char *)p + 0x7D2) = 0;
    *(u8 *)((char *)p + 0x7CF) = a1;
    switch (*(u8 *)((char *)p + 0x7CF)) {
    case 0:
        *(u8 *)(q + 0x41) = 1;
        *(s16 *)(q + 0x3C) = 0;
        break;
    case 1:
        *(u8 *)(q + 0x41) = 1;
        *(s16 *)(q + 0x3C) = 0;
        break;
    case 2:
        *(u8 *)(q + 0x41) = 1;
        *(s16 *)(q + 0x3C) = 0;
        break;
    case 3:
        *(u8 *)(q + 0x41) = 1;
        *(s16 *)(q + 0x3C) = 0;
        break;
    case 4:
        *(u8 *)(q + 0x42) = 1;
        *(s16 *)(q + 0x3C) = 0;
        break;
    case 5:
        *(u8 *)(q + 0x42) = 1;
        *(s16 *)(q + 0x3C) = 0;
        break;
    case 6:
        *(u8 *)(q + 0x41) = 1;
        *(s16 *)(q + 0x3C) = 0;
        break;
    case 7:
        *(u8 *)(q + 0x41) = 1;
        *(s16 *)(q + 0x3C) = 0;
        break;
    case 8:
        *(u8 *)(q + 0x41) = 1;
        *(s16 *)(q + 0x3C) = 0;
        break;
    case 9:
        *(u8 *)(q + 0x41) = 1;
        *(s16 *)(q + 0x3C) = 0;
        break;
    case 10:
        *(u8 *)(q + 0x41) = 1;
        *(s16 *)(q + 0x3C) = 0;
        break;
    case 11:
        *(u8 *)(q + 0x41) = 1;
        *(s16 *)(q + 0x3C) = 0;
        break;
    case 12:
        *(u8 *)(q + 0x41) = 1;
        *(s16 *)(q + 0x3C) = 0;
        break;
    }
    func_08865E40((UnkObj_A *)p);
}
