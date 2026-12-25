/* unit_09D2FA78: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2FA78_em75.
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
extern void func_09AD7A08(Unk09AC46B0 *, char *, s32);
extern void func_09D26158_em75(Unk089BB69C *, s16, s32);
void func_09D2FA78_em75(Unk089BB69C *p, s32 arg);
}

static inline s32 is_busy(Unk09AC46B0 *o) {
    return (o->unk80.unk10[0].unk2C & 1) ? 1 : 0;
}

void func_09D2FA78_em75(Unk089BB69C *p, s32 arg) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09ABAEF0(p);
        func_09AC5228(p, 0x45, 0, 0);
        break;
    case 1:
        if (!is_busy(p)) {
            p->unk1D5 += 1;
            if (p->unk1E8 == 0x58) {
                p->unk414 = 240;
            } else {
                p->unk414 = 120;
            }
            func_09AC5228(p, 0x46, 0, 0);
            if (arg == 1) {
                func_09AD7A08(p, (char *)&p->unk200, 0);
                p->unk414 = 180;
            }
        }
        break;
    case 2:
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            func_09AC5228(p, 0x47, 0, 0);
        }
        break;
    case 3:
        if (!is_busy(p)) {
            p->unk1D5 += 1;
            func_09D26158_em75(p, 0, 0);
            p->unk460 = p->unk298;
            p->unk461 = p->unk299;
        }
        break;
    }
}
