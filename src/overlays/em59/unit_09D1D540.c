/* unit_09D1D540: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D540_em59.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_08865E40(UnkObj_A *);

void func_09D1D540_em59(Unk09AC46B0 *p, s32 arg1) {
    char *q = p->unk790;

    *(u8 *)((char *)p + 0x7E4) = 0;
    *(u8 *)((char *)p + 0x7E5) = 0;
    *(u8 *)((char *)p + 0x7E6) = 0;
    *(u8 *)((char *)p + 0x7E7) = arg1;
    switch (*(u8 *)((char *)p + 0x7E7)) {
    case 0:
        *(u8 *)(q + 0x55) = 1;
        *(u8 *)(q + 0x56) = 0;
        *(s16 *)(q + 0x58) = 0x3A;
        break;
    case 1:
        *(u8 *)(q + 0x55) = 1;
        *(u8 *)(q + 0x56) = 1;
        *(s16 *)(q + 0x58) = 0x66;
        break;
    case 2:
        *(u8 *)(q + 0x55) = 1;
        *(u8 *)(q + 0x56) = 1;
        *(s16 *)(q + 0x58) = 0x4E;
        break;
    }
    func_08865E40((UnkObj_A *)p);
}
