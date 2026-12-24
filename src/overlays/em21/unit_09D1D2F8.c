/* func_09D1D2F8_em21 (em21.ovl, ULES01213) */
#include "unk_quest.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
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
extern void func_09ACC7B8(UnkObj_A *p);
extern void func_09ACC558(UnkObj_A *p);
extern void func_09ACC640(UnkObj_A *p);
extern void func_09ACC480(UnkObj_A *p);
extern void func_09ACC8A0(UnkObj_A *p);
extern void func_09ACC930(UnkObj_A *p);
extern void func_09AD0918(UnkObj_A *p);
extern void func_09AB9070(UnkObj_A *p, char *v);
extern void func_09AD7F48(UnkObj_A *p, s32 a);
extern void func_09D1D5C8_em21(UnkObj_A *arg0, s32 arg1, u8 arg2);
extern void func_09D1D780_em21(UnkObj_A *arg0, s32 arg1, u8 arg2);
extern void func_09D1D980_em21(UnkObj_A *arg0, s32 arg1, u8 arg2);
extern void func_09D1DD98_em21(char *arg0, s32 arg1, u8 arg2);

void func_09D1D2F8_em21(char *p, s32 a1, s32 a2, u8 a3) {
    char *q = p + 0x790;

    if (*(u8 *)(p + 0x6DB) != 0) {
        func_09AD0FA8((UnkObj_A *)p);
    } else if (a3 == 3 || a3 == 4) {
        return;
    }
    func_09AC73B0((UnkObj_A *)p, 0);
    switch ((u16)a1) {
    case 0:
        func_09D1D5C8_em21((UnkObj_A *)p, a2, a3);
        break;
    case 1:
        func_09D1D780_em21((UnkObj_A *)p, a2, a3);
        break;
    case 2:
        func_09D1D980_em21((UnkObj_A *)p, a2, a3);
        break;
    case 3:
        func_09D1DD98_em21(p, a2, a3);
        break;
    case 4:
        switch ((u16)a2) {
        case 7:
        case 0xB:
        case 0xE:
        case 0x12:
            func_09ACC728((UnkObj_A *)p);
            break;
        case 8:
        case 0x15:
            func_09ACC7B8((UnkObj_A *)p);
            break;
        case 0xC:
        case 0x18:
            func_09AD0918((UnkObj_A *)p);
            break;
        case 0x13:
            func_09ACC558((UnkObj_A *)p);
            break;
        case 0x14:
            func_09ACC640((UnkObj_A *)p);
            break;
        case 0x16:
            func_09ACC480((UnkObj_A *)p);
            break;
        case 0x19:
        case 0x1A:
        case 0x1C:
            func_09ACC8A0((UnkObj_A *)p);
            break;
        case 0x1B:
            func_09ACC930((UnkObj_A *)p);
            break;
        case 0xF:
            *(u16 *)(p + 0x506) = 2;
            *(u16 *)(p + 0x508) = 1;
            *(u16 *)(p + 0x504) = 1;
            func_09AB9070((UnkObj_A *)p, p + 0x5D0);
            func_09AD7F48((UnkObj_A *)p, 2);
            break;
        case 0x11:
            *(u8 *)(q + 0x7A) = 1;
            break;
        }
        *(f32 *)(p + 0x4B0) = 1.0f;
        func_09AC8690((UnkObj_A *)p, a1, a2, a3);
        break;
    case 5:
        if ((u16)a2 == 4) {
            if (func_0886A58C(D_08A62C7C, (UnkObj_A *)p) != 0) {
                func_09ADA340((UnkObj_A *)p);
            }
        }
        func_09AC8690((UnkObj_A *)p, a1, a2, a3);
        break;
    case 7:
        func_09AC8690((UnkObj_A *)p, a1, a2, a3);
        break;
    case 6:
        switch ((u16)a2) {
        case 0:
            func_09ACC480((UnkObj_A *)p);
            break;
        }
        *(f32 *)(p + 0x4B0) = 1.0f;
        func_09AC8690((UnkObj_A *)p, a1, a2, a3);
        break;
    }
}
