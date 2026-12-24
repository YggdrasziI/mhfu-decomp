#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void func_09AC5228(UnkObj_A *p, s32 idx, s32 a2, s32 a3);
extern void func_09D1FA78_em02(UnkObj_A *p);

static inline u8 flag_bc(char *p) {
    return (*(u16 *)(p + 0xBC) & 1) != 0;
}

void func_09D22208_em02(char *p) {
    s32 k = 5;
    u8 s;

    p[0x4C0] = k;
    s = *(u8 *)(p + 0x1D5);
    switch (s) {
    case 0:
        p[0x1D5] = s + 1;
        p[0x280] = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228((UnkObj_A *)p, k, 0, 0);
        break;
    case 1:
        if (!flag_bc(p)) {
            p[0x1D5] = s + 1;
            func_09AC5228((UnkObj_A *)p, 8, 0, 0);
        }
        break;
    case 2:
        if (!flag_bc(p)) {
            p[0x1D5] = s + 1;
            func_09D1FA78_em02((UnkObj_A *)p);
        }
        break;
    }
}
