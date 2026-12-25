/* unit_09D208F8: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D208F8_em17.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern char D_09D2DB90_em17[];

extern void func_09AD9DD0(UnkObj_A *, char *);
extern u8 func_09AD9DE0(UnkObj_A *, char *);
extern void func_08865A64(UnkObj_A *, s32);
extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09D1E7B8_em17(Unk09AC46B0 *);

void func_09D208F8_em17(Unk09AC46B0 *p, u8 mode) {
    if (mode == 1) {
        p->unk523 = 1;
        p->unk4B4 = 5;
        p->unk35E = 5;
        p->unk2BA = 5;
    }
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AD9DD0((UnkObj_A *)p, D_09D2DB90_em17);
        break;
    case 1:
        if ((u8)func_09AD9DE0((UnkObj_A *)p, D_09D2DB90_em17) == 1) {
            p->unk1D5 += 1;
            if (mode == 1) {
                func_08865A64((UnkObj_A *)p, 0x20000);
            } else {
                func_08865A9C((UnkObj_A *)p, 0x20000);
                func_09D1E7B8_em17((Unk09AC46B0 *)(UnkObj_A *)p);
            }
        }
        break;
    case 2:
        if (p->unk6DB != 0) {
            func_08865A9C((UnkObj_A *)p, 0x20000);
            func_09D1E7B8_em17((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
