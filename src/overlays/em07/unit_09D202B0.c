/* func_09D202B0_em07 (em07.ovl, ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09ABAEF0(UnkObj_A *);
extern s32 func_08864408(char *, s32, f32);
extern void func_09D1EC00_em07(UnkObj_A *self);

static inline s32 is_set(char *p) {
    return (*(u16 *)(p + 0xBC) & 1) ? 1 : 0;
}

void func_09D202B0_em07(UnkObj_A *p) {
    u8 st = p->unk1D5;

    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk410 &= ~2;
        p->unk280 = 1;
        func_09AC5228(p, 0x44, 0, 0);
        func_09ABAEF0(p);
        break;
    case 1:
        if (func_08864408(p->unk80, 0, 28.0f) != 0) {
            p->unk1D5 += 1;
            func_09AC5228(p, 0x3C, 0, 0);
        }
        break;
    case 2:
        if (!is_set((char *)p)) {
            p->unk1D5 = st + 1;
            func_09AC5228(p, 0x3D, 0, 0);
        }
        break;
    case 3:
        if (!is_set((char *)p)) {
            p->unk1D5 = st + 1;
            func_09D1EC00_em07(p);
        }
        break;
    }
}
