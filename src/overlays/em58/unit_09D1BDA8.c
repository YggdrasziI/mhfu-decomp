/* unit_09D1BDA8: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1BDA8_em58.
 */
#include "unk_objects.h"

/*
 * em58 0x09D1BDA8: turn towards a target in three steps (o->1D5): start the
 * motion and halve the angle, turn with a speed that rises then falls, then
 * end the action.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

typedef struct {
    char pad0[0xC];
    s32 unkC;
    char pad10[0x14];
    s32 unk24;
    char pad28[0x20];
    u8 unk48;
} Work;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09D1B748_em58(Unk09AC46B0 *);
extern void func_09D1B788_em58(Unk09AC46B0 *);

void func_09D1BDA8_em58(Unk09AC46B0 *o, s32 mode) {
    Work *w = (Work *)(o->unk790);
    u16 d;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk1D6 = 0;
        switch (mode) {
        case 0:
            o->unk280 = 0;
            if (o->unk326 == 0x3E9) {
                func_09AC5228((UnkObj_A *)o, 1, 0, 0);
            }
            break;
        case 2:
            w->unk48 = 1;
            /* fallthrough */
        case 1:
            o->unk280 = 2;
            func_09AC5228((UnkObj_A *)o, 0x16, 0, 0);
            break;
        }
        o->unk410 &= ~2;
        o->unk76A = func_09AC8AF0((UnkObj_A *)o, (char *)&o->unk200, (char *)&o->unk5D0);
        o->unk414 = 0;
        d = o->unk76A - (u16)o->unk1F4;
        if (d < 0x8000u) {
            w->unkC = d;
        } else {
            w->unkC = 0x10000 - d;
        }
        w->unkC /= 2;
        w->unk24 = 0;
        break;
    case 1:
        if (o->unk1D6 == 0) {
            w->unk24 += 0x20;
            w->unkC -= w->unk24;
            if (w->unkC <= 0) {
                o->unk1D6 = 1;
            }
        } else {
            w->unk24 -= 0x20;
            if (w->unk24 <= 0) {
                w->unk24 = 0x20;
            }
        }
        d = o->unk76A - (u16)o->unk1F4;
        if ((u16)(d + w->unk24) < (u32)(w->unk24 * 2)) {
            o->unk1D5 += 1;
            o->unk1F4 = o->unk76A;
        } else if (d < 0x8000u) {
            o->unk1F4 = (u16)(o->unk1F4 + w->unk24);
        } else {
            o->unk1F4 = (u16)(o->unk1F4 - w->unk24);
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            switch (mode) {
            case 0:
                func_09D1B748_em58((Unk09AC46B0 *)(UnkObj_A *)o);
                break;
            case 1:
            case 2:
                func_09D1B788_em58((Unk09AC46B0 *)(UnkObj_A *)o);
                break;
            }
        }
        break;
    }
}
