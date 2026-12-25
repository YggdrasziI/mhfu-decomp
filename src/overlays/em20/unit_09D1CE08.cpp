#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC5520(UnkObj_A *self, s32 id, s32 a2, s32 a3, s32 i);
extern void func_09D1C5D0_em20(Unk089BBA8C *);
extern void func_09D1EA68_em20(Unk089BBA8C *, s32);
extern void func_09D2C570_em20(Unk089BBA8C *, s32, s32, s32, u8);
void func_09D1CE08_em20(Unk089BBA8C *p);
}

void func_09D1CE08_em20(Unk089BBA8C *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        ((char *)p)[0x280] = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x19, 0, 0);
        func_09AC5520(p, 0x3E9, 10, 0, 0);
        func_09AC5520(p, 0x579, 10, 0, 2);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1C5D0_em20(p);
        }
        break;
    }
    func_09D1EA68_em20(p, 0);
    func_09D1EA68_em20(p, 2);
    func_09D2C570_em20(p, 0x20, 0x20, 0x23, 1);
    func_09D2C570_em20(p, 0xA0, 0x17, 0x23, 1);
}
