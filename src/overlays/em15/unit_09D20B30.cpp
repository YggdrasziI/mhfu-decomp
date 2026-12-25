/* unit_09D20B30: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20B30_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E608_em15(Unk089BBC84 *, u8);
extern u8 func_09D1EB18_em15(Unk089BBC84 *);
extern void func_09D1EC70_em15(Unk089BBC84 *);
void func_09D20B30_em15(Unk089BBC84 *p);
}

/* State machine on the byte at +0x1D5. */
void func_09D20B30_em15(Unk089BBC84 *p) {
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x12, 0, 0);
        func_09D1E608_em15(p, 2);
        break;
    case 1:
        if (func_08864348(38.0f, &p->unk80, 0)) {
            (p->unk1D5)++;
            p->unk280 = 2;
            func_09D1EB18_em15(p);
        }
        break;
    case 2:
        if (func_09D1EB18_em15(p)) {
            (p->unk1D5)++;
            func_09D1EC70_em15(p);
        }
        break;
    }
}
