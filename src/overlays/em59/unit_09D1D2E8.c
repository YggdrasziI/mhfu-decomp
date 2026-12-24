/* unit_09D1D2E8: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D2E8_em59.
 */
#include "unk_quest.h"
#include "unk_objects.h"

/* Action request dispatcher; relative of func_09D1D6E0_em83
 * (src/overlays/em83/unit_09D1D6E0.c). */

typedef int s32;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern Unk08A62C7C *D_08A62C7C;
extern void func_09AD0FA8(UnkObj_A *p);
extern void func_09AC73B0(UnkObj_A *, s32);
extern s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern void func_09ADA340(UnkObj_A *p);
extern void func_09AC8690(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
extern void func_09ACC728(UnkObj_A *p);
extern void func_09ACC8A0(UnkObj_A *p);
extern void func_09AD0918(UnkObj_A *p);
extern void func_09AD3C70(UnkObj_A *p);
extern void func_09AD7F48(UnkObj_A *p, s32 a);
extern void func_09D1CA58_em59(UnkObj_A *arg0, s32 arg1, u8 arg2);
extern void func_09D1CC00_em59(UnkObj_A *arg0, s32 arg1, u8 arg2);
extern void func_09D1CDF0_em59(char *arg0, s32 arg1, u8 arg2);
extern void func_09D1D1D0_em59(UnkObj_A *arg0, s32 arg1, u8 arg2);
extern void func_09D1D8B8_em59(UnkObj_A *a0);

void func_09D1D2E8_em59(char *p, s32 a1, s32 a2, u8 a3) {
    if (*(u8 *)(p + 0x6DB) != 0) {
        func_09AD0FA8((UnkObj_A *)p);
    } else if (a3 == 3 || a3 == 4) {
        return;
    }
    func_09AC73B0((UnkObj_A *)p, 0);
    switch ((u16)a1) {
    case 0:
        func_09D1CA58_em59((UnkObj_A *)p, a2, a3);
        break;
    case 1:
        func_09D1CC00_em59((UnkObj_A *)p, a2, a3);
        break;
    case 2:
        func_09D1CDF0_em59(p, a2, a3);
        break;
    case 3:
        func_09D1D1D0_em59((UnkObj_A *)p, a2, a3);
        break;
    case 5:
        if ((u16)a2 == 3) {
            if (func_0886A58C(D_08A62C7C, (UnkObj_A *)p) != 0) {
                func_09ADA340((UnkObj_A *)p);
            }
        }
        *(f32 *)(p + 0x4B0) = 1.0f;
        func_09AC8690((UnkObj_A *)p, a1, a2, a3);
        break;
    case 4:
        switch ((u16)a2) {
        case 4:
            *(s8 *)(p + 0x579) += 1;
            func_09AD3C70((UnkObj_A *)p);
            func_09AD0918((UnkObj_A *)p);
            func_09AD7F48((UnkObj_A *)p, 1);
            break;
        case 5:
            func_09ACC8A0((UnkObj_A *)p);
            break;
        case 11:
            func_09ACC728((UnkObj_A *)p);
            break;
        case 2:
        case 12:
        case 13:
        case 3:
            func_09D1D8B8_em59((UnkObj_A *)p);
            break;
        }
    case 7:
        *(f32 *)(p + 0x4B0) = 1.0f;
        func_09AC8690((UnkObj_A *)p, a1, a2, a3);
        break;
    case 6:
        *(f32 *)(p + 0x4B0) = 1.0f;
        func_09AC8690((UnkObj_A *)p, a1, a2, a3);
        break;
    }
}
