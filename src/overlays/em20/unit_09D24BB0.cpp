#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1C5D0_em20(Unk09AC46B0 *);
void func_09D24BB0_em20(Unk089BBA8C *p);
}

void func_09D24BB0_em20(Unk089BBA8C *p) {
    Unk089BBA8C_790 *q = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        ((char *)p)[0x280] = 0;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x6B, 0, 0);
        q->unk38 = 1;
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk410 &= ~2;
            p->unk1D5 += 1;
            q->unk38 = 0;
            func_09D1C5D0_em20(p);
        }
        break;
    }
}
