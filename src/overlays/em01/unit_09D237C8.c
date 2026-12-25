/* unit_09D237C8: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D237C8_em01.
 */
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_objects.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern s32 func_09AD95B8(UnkObj_A *, u16, u16, u16, u16);
extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0;
extern u8 func_08864348(char *, s32, f32);
extern u8 func_08864408(f32, char *, s32);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09B63D30(Unk09C18FD0 *, UnkObj_A *, s32, s32, s32, s32, s32);
extern void func_09C7F280(UnkObj_A *, s16, s32, s32);
extern void func_09C8A430(f32, UnkObj_A *, s32, s32);
extern void func_09D1A350_em01(Unk09AC46B0 *, s16, s32);

#define ANGLE(k) ((u16)(s32)(0.5f + 65536.0f * (f32)((p->unk322 & 1) * 2 + (k)) / 360.0f))

void func_09D237C8_em01(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        break;
    case 1:
        if (func_09AD95B8((UnkObj_A *)p, 0xE38, 3, 6, 5) != 0) {
            p->unk1D5 += 1;
            p->unk410 &= ~2;
            func_09AC5228((UnkObj_A *)p, 0x32, 0, 0);
        }
        break;
    case 2:
        if (func_08864408(256.0f, p->unk80, 0) && !func_08864408(316.0f, p->unk80, 0)) {
            if ((D_089CC438->unk1C & 3) == 0) {
                func_09C8A430(1.0f, (UnkObj_A *)p, 0x1A, 1);
            }
        }
        if (func_08864348(p->unk80, 0, 78.0f)) {
            func_09C7F280((UnkObj_A *)p, 0x24, 1, 0);
            func_09C7F280((UnkObj_A *)p, 0x24, 2, 0);
            func_09B63D30(D_09C18FD0, (UnkObj_A *)p, 0x22, 0, 0, ANGLE(4), 0);
        }
        if (func_08864348(p->unk80, 0, 120.0f)) {
            func_09C7F280((UnkObj_A *)p, 0x24, 1, 0);
            func_09C7F280((UnkObj_A *)p, 0x24, 2, 0);
            func_09B63D30(D_09C18FD0, (UnkObj_A *)p, 0x22, 0, 0, ANGLE(5), 0xF1C8);
        }
        if (func_08864348(p->unk80, 0, 164.0f)) {
            func_09C7F280((UnkObj_A *)p, 0x24, 1, 0);
            func_09C7F280((UnkObj_A *)p, 0x24, 2, 0);
            func_09B63D30(D_09C18FD0, (UnkObj_A *)p, 0x22, 0, 0, ANGLE(6), 0x9F5);
        }
        if ((s32)((p->unkBC & 1) != 0) == 0) {
            p->unk1D5 += 1;
            p->unk410 &= ~2;
            func_09D1A350_em01((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
