/* unit_09D1DAB0: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DAB0_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern s32 func_09AD4260(Unk09AC46B0 *);
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern s32 func_09D1D900_em59(Unk089BF0D8 *p);
extern s32 func_09D1DC50_em59(Unk089BF0D8 *p);
extern s32 func_09D1DC88_em59(Unk089BF0D8 *p);
s32 func_09D1DAB0_em59(Unk089BF0D8 *p);
}

s32 func_09D1DAB0_em59(Unk089BF0D8 *p) {
    s32 r;

    if ((u8)func_09AD4260(p) == 1) {
        return 0;
    }
    if (func_08865CB8(p, 2, 0x19) || func_08865CB8(p, 2, 0x1A) || func_08865CB8(p, 2, 0x1B) ||
        func_08865CB8(p, 2, 0x1C) || func_08865CB8(p, 2, 0x1D)) {
        return 2;
    }
    if ((u8)func_09D1D900_em59(p) == 0) {
        return 0;
    }
    if ((u8)func_09D1DC88_em59(p) == 1 || func_08865CB8(p, 1, 4) || p->unk3CF == 2 || p->unk3CF == 4) {
        return 0;
    }
    r = (u8)func_09D1DC50_em59(p);
    if (r == 0) {
        return r;
    }
    switch (p->unk324[0]) {
    case 0x411:
    case 0x412:
    case 0x413:
    case 0x415:
    case 0x416:
    case 0x417:
    case 0x419:
    case 0x41A:
    case 0x41B:
    case 0x41C:
        return 0;
    case 0x414:
    case 0x418:
    case 0x41D:
        return 1;
    }
    if ((s32)((p->unk638 & 0x20) != 0) != 0) {
        r = 1;
    }
    return r;
}
