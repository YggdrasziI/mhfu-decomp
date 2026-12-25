/* unit_09D2FDD8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2FDD8_em75.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC8DE0(UnkObj_A *, char *);
extern void func_08865E40(UnkObj_A *);
extern void func_09D26158_em75(Unk09AC46B0 *, s16, s32);
void func_09D2FDD8_em75(Unk089BB69C *p, s32 kind);
}

static inline s32 is_busy(Unk09AC46B0 *o) {
    return (o->unk80.unk10[0].unk2C & 1) ? 1 : 0;
}

void func_09D2FDD8_em75(Unk089BB69C *p, s32 kind) {
    Unk089BB69C_790 *q = &p->unk790;

    if (p->unk299 == 9) {
        p->unk4B6 = 2;
    }
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 2;
        p->unk410 &= ~2;
        func_09ABAEF0((UnkObj_A *)p);
        func_09AC5228((UnkObj_A *)p, 0x4D, 0, 0);
        if (p->unk244 > -50.0f) {
            p->unk244 = -50.0f;
        }
        p->unk250 = 0.0f;
        p->unk254 = -10.0f;
        p->unk258 = 0.0f;
        q->unk40 = 0;
        q->unk48 = 0;
        break;
    case 1:
        q->unk44 = p->unk1F4;
        func_09AC8DE0((UnkObj_A *)p, (char *)&q->unk40);
        if (p->unk204 <= p->unk2CC) {
            p->unk1D5 += 1;
            p->unk204 = p->unk2CC;
            p->unk280 = 0;
            func_09AC5228((UnkObj_A *)p, 0x4E, 0, 0);
            func_08865E40((UnkObj_A *)p);
        }
        break;
    case 2:
        if (!is_busy(p)) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x46, 0, 0);
            switch (kind) {
            case 0:
                p->unk414 = 60;
                break;
            case 1:
                p->unk414 = 90;
                break;
            case 2:
                p->unk414 = 30;
                break;
            }
        }
        break;
    case 3:
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x47, 0, 0);
        }
        break;
    case 4:
        if (!is_busy(p)) {
            p->unk1D5 += 1;
            func_09D26158_em75((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
            func_08865E40((UnkObj_A *)p);
        }
        break;
    }
}
