/* unit_09D28288: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28288_em75.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Ent {
    char pad[0x3C];
    u16 flags;
    s8 b3E;
    u8 b3F;
} Ent;

extern char D_09D586C8_em75[];

extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09AD9DD0(UnkObj_A *o, char *a1);
extern u8 func_09AD9DE0(UnkObj_A *o, char *a1);
extern void func_09D26158_em75(Unk09AC46B0 *p, s16 a1, s32 a2);
extern void func_09D26230_em75(Unk09AC46B0 *p, u8 a1);

void func_09D28288_em75(Unk09AC46B0 *p, s32 arg1) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        if (arg1 == 0) {
            p->unk280 = 0;
        } else {
            p->unk280 = 4;
        }
        p->unk410 &= ~2;
        func_09AD9DD0((UnkObj_A *)p, D_09D586C8_em75);
        break;
    case 1:
        if ((u8)func_09AD9DE0((UnkObj_A *)p, D_09D586C8_em75) == 1) {
            p->unk1D5++;
            func_08865A9C((UnkObj_A *)p, 0x20000);
            if (arg1 == 0) {
                func_09D26158_em75((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
            } else {
                func_09D26230_em75((Unk09AC46B0 *)(UnkObj_A *)p, 2);
            }
        }
        break;
    }
}
