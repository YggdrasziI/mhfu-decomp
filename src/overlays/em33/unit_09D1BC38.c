/* func_09D1BC38_em33 (em33.ovl, ULES01213) */
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09C18FD0 *D_09C18FD0;
extern u8 func_09AD9A10(UnkObj_A *p, s32 arg1, u8 flags);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC5520(UnkObj_A *self, s32 id, s32 a2, s32 a3, s32 i);
extern s32 func_09B63140(Unk09C18FD0 *, UnkObj_A *, s32);
extern void func_08865A64(UnkObj_A *, s32);
extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09D1E330_em33(Unk09AC46B0 *);

void func_09D1BC38_em33(Unk09AC46B0 *p) {
    u8 st = p->unk1D5;

    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        func_09AC5228((UnkObj_A *)p, 0xB, 0, 0);
        break;
    case 1:
        func_09B63140(D_09C18FD0, (UnkObj_A *)p, 0x10);
        p->unk1D5 += 1;
    case 2:
        if ((u8)func_09AD9A10((UnkObj_A *)p, 0x40, 0) == 1) {
            p->unk1D5 += 1;
            func_08865A64((UnkObj_A *)p, 0x20000);
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_08865A9C((UnkObj_A *)p, 0x20000);
            func_09AC5520((UnkObj_A *)p, 0x3F6, 0, 2, 0);
            func_09AC5520((UnkObj_A *)p, 0x4BE, 0, 2, 1);
        }
        break;
    case 4:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09D1E330_em33((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
