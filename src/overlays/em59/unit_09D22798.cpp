/* unit_09D22798: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22798_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_nodes.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09B658B8(Unk09C18FD0 *, UnkObj_A *, s32, s32, s32, s32);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09D1DFE8_em59(Unk09AC46B0 *, u8);
void func_09D22798_em59(Unk089BF0D8 *p);
}

void func_09D22798_em59(Unk089BF0D8 *p) {
    Unk089BF0D8_790 *q = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        ((char *)p)[0x280] = 0;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x2F, 0, 0);
        break;
    case 1:
        if ((u8)func_08864408(88.0f, &p->unk80, 0) != 0) {
            p->unk1D5 += 1;
            ((char *)p)[0x280] = 2;
            q->unk10 = 0;
            q->unk30 = 0;
            q->unk34 = p->unk1F4;
            q->unk38 = 0;
            func_08865E40((UnkObj_A *)p);
            p->unk244 = 12.0f;
            p->unk248 = -7.0f;
            func_09B658B8(D_09C18FD0, (UnkObj_A *)p, 9, 1, 0x4000, 0);
        }
        break;
    case 2:
        func_09AC8CF8((UnkObj_A *)p, (char *)&q->unk30);
        if ((s32)((p->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1DFE8_em59((Unk09AC46B0 *)(char *)p, 0);
        }
        break;
    }
}
