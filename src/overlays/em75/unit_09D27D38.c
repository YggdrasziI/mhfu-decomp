/* unit_09D27D38: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27D38_em75.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Ent {
    char pad[0x3C];
    u16 flags;
    char pad2[2];
} Ent;

extern void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);

extern void func_09D26208_em75(Unk09AC46B0 *p);

void func_09D27D38_em75(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk280 = 1;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x5C, 0, 0);
        p->unk414 = 60;
        break;
    case 1:
        if (--p->unk414 > 0) {
            break;
        }
        p->unk1D5++;
    case 2:
        if ((s32)(p->unk6DB != 0) != 0) {
            p->unk1D5++;
            func_09D26208_em75((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
