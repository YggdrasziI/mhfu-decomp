/* unit_09D1F308: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F308_em58.
 */
#include "unk_camera.h"
#include "unk_quest.h"
#include "unk_objects.h"

/* em58 overlay: monster state step, switch on the u8 state at +0x1D5. */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

extern Unk08A62C7C *D_08A62C7C;
extern Unk089CBBE4 *D_089CBBE4;

extern void func_09AC92B0(UnkObj_A *p, s32 a, s32 b);
extern void func_0886AB7C(Unk08A62C7C *, UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern s32 func_08813DD8(Unk089CBBE4 *);
extern void func_08813DAC(Unk089CBBE4 *);
extern void func_08813560(Unk089CBBE4 *, s8, UnkObj_A *, s8);
extern void func_09D1A200_em58(UnkObj_A *p, s32 a1);
extern u8 func_09D1A530_em58(UnkObj_A *p);
extern void func_09D1AF88_em58(UnkObj_A *p);
extern void func_09D1B0C0_em58(UnkObj_A *p);

void func_09D1F308_em58(UnkObj_A *p) {
    p->unk2BA = 5;
    func_09AC92B0((UnkObj_A *)p, 0, 0);
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 2;
        func_0886AB7C(D_08A62C7C, (UnkObj_A *)p);
        p->unk414 = 1;
        break;
    case 1:
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 8, 0, 0);
            func_09D1A200_em58((UnkObj_A *)p, 0xA);
            p->unk200 = 9674.0f;
            p->unk208 = 10182.0f;
            p->unk1F4 = 0xC000;
            p->unk250 = 0.0f;
            p->unk254 = -10.0f;
            p->unk258 = 0.0f;
        }
        break;
    case 2:
        func_09D1A530_em58((UnkObj_A *)p);
        if ((s32)((p->unkBC & 1) != 0) == 0) {
            p->unk1D5 += 1;
        }
        break;
    case 3:
        func_09D1A530_em58((UnkObj_A *)p);
        if (p->unk204 <= p->unk2CC) {
            p->unk1D5 += 1;
            p->unk204 = p->unk2CC;
            p->unk280 = 3;
            func_09AC5228((UnkObj_A *)p, 9, 0xA, 0xA);
            func_08865E40((UnkObj_A *)p);
        }
        break;
    case 4:
        if ((s32)((p->unkBC & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1AF88_em58((UnkObj_A *)p);
            p->unk410 &= ~1;
            func_09AC5228((UnkObj_A *)p, 0x3F, 0, 0);
            if (func_08813DD8(D_089CBBE4) > 0) {
                func_08813DAC(D_089CBBE4);
                func_08813560(D_089CBBE4, 0x19, (UnkObj_A *)p, 1);
            }
        }
        break;
    case 5:
        func_09D1B0C0_em58((UnkObj_A *)p);
        break;
    }
}
