#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern void func_09AC5228(UnkObj_A *p, s32 idx, s32 a2, s32 a3);
extern void func_09D1FA78_em02(Unk089BE6B0 *p);
void func_09D22208_em02(Unk089BE6B0 *p);
}

static inline u8 flag_bc(Unk09AC46B0 *p) {
    return (p->unk80.unk10[0].unk2C & 1) != 0;
}

void func_09D22208_em02(Unk089BE6B0 *p) {
    s32 k = 5;
    u8 s;

    ((char *)p)[0x4C0] = k;
    s = p->unk1D5;
    switch (s) {
    case 0:
        ((char *)p)[0x1D5] = s + 1;
        ((char *)p)[0x280] = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, k, 0, 0);
        break;
    case 1:
        if (!flag_bc(p)) {
            ((char *)p)[0x1D5] = s + 1;
            func_09AC5228(p, 8, 0, 0);
        }
        break;
    case 2:
        if (!flag_bc(p)) {
            ((char *)p)[0x1D5] = s + 1;
            func_09D1FA78_em02(p);
        }
        break;
    }
}
