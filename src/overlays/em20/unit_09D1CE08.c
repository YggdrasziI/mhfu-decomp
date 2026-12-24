#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC5520(UnkObj_A *self, s32 id, s32 a2, s32 a3, s32 i);
extern void func_09D1C5D0_em20(UnkObj_A *);
extern void func_09D1EA68_em20(UnkObj_A *, s32);
extern void func_09D2C570_em20(UnkObj_A *, s32, s32, s32, u8);

void func_09D1CE08_em20(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        p[0x280] = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x19, 0, 0);
        func_09AC5520((UnkObj_A *)p, 0x3E9, 10, 0, 0);
        func_09AC5520((UnkObj_A *)p, 0x579, 10, 0, 2);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xFC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1C5D0_em20((UnkObj_A *)p);
        }
        break;
    }
    func_09D1EA68_em20((UnkObj_A *)p, 0);
    func_09D1EA68_em20((UnkObj_A *)p, 2);
    func_09D2C570_em20((UnkObj_A *)p, 0x20, 0x20, 0x23, 1);
    func_09D2C570_em20((UnkObj_A *)p, 0xA0, 0x17, 0x23, 1);
}
