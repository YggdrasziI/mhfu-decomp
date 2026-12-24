/* func_09D1E350_em07 (em07.ovl, ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AD0FA8(UnkObj_A *p);
extern void func_09AC8690(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
extern void func_09AD8638(UnkObj_A *);
extern void func_09ADA700(UnkObj_A *);
extern void func_09D1E518_em07(char *arg0, s32 arg1, u8 arg2);
extern void func_09D1E530_em07(UnkObj_A *arg0, s32 arg1, u8 arg2);
extern void func_09D1E6F8_em07(char *arg0, s32 arg1, u8 arg2);
extern void func_09D1E710_em07(char *arg0, s32 arg1, u8 arg2);

void func_09D1E350_em07(char *p, s32 a1, s32 a2, u8 a3) {
    if (*(u8 *)(p + 0x6DB) != 0) {
        func_09AD0FA8((UnkObj_A *)p);
    } else if (a3 == 3 || a3 == 4) {
        return;
    }
    switch ((u16)a1) {
    case 0:
        func_09D1E518_em07(p, a2, a3);
        break;
    case 1:
        func_09D1E530_em07((UnkObj_A *)p, a2, a3);
        break;
    case 2:
        func_09D1E6F8_em07(p, a2, a3);
        break;
    case 3:
        func_09D1E710_em07(p, a2, a3);
        break;
    case 6:
        switch ((u16)a2) {
        case 0:
            func_09AD8638((UnkObj_A *)p);
            break;
        case 0x99:
            func_09ADA700((UnkObj_A *)p);
            break;
        }
    case 4:
    case 5:
        *(f32 *)(p + 0x4B0) = 1.0f;
        func_09AC8690((UnkObj_A *)p, a1, a2, a3);
        break;
    }
}
