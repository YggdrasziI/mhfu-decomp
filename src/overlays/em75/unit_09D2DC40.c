/* unit_09D2DC40: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2DC40_em75.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC8DE0(UnkObj_A *, s32 *);
extern void func_09D26158_em75(Unk09AC46B0 *, s16, s32);

typedef struct Sub {
    char pad00[0x40];
    s32 w40;
    s32 w44;
    s32 w48;
} Sub;

void func_09D2DC40_em75(Unk09AC46B0 *o, s32 arg1) {
    Sub *s = (Sub *)(o->unk790);

    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        if (arg1 != 1) {
            o->unk280 = 0;
        } else {
            o->unk280 = 4;
            o->unk523 = 1;
        }
        o->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)o, 0x77, 0, 0);
        break;
    case 1:
        if ((u8)func_08864348(&o->unk80, 0, 38.0f) != 1) {
            break;
        }
        o->unk1D5 += 1;
        o->unk280 = 2;
        func_08865E40((UnkObj_A *)o);
        o->unk248 = 60.0f;
        if (arg1 == 1) {
            o->unk244 = (o->unk2CC - o->unk204) / 17.0f;
        }
        s->w40 = 0;
        s->w44 = o->unk1F4;
        s->w48 = 0;
    case 2:
        func_09AC8DE0((UnkObj_A *)o, &s->w40);
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            o->unk280 = 0;
            o->unk258 = -5.0f;
            func_09AC5228((UnkObj_A *)o, 0x78, 0, 0);
        }
        break;
    case 3:
        if (o->unk248 > 0.0f) {
            func_09AC8DE0((UnkObj_A *)o, &s->w40);
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            o->unk523 = 0;
            func_09D26158_em75((Unk09AC46B0 *)(UnkObj_A *)o, 0, 0);
        }
        break;
    }
}
