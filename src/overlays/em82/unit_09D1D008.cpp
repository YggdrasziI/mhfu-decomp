/* unit_09D1D008: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D008_em82.
 * Same code as func_09D1C498_em20 (src/overlays/em20/unit_09D1C498.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1D008_em82 (em20.ovl, ULES01213) */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09ACC728(Unk09AC46B0 *p);
extern void func_09ACC7B8(Unk09AC46B0 *p);
extern void func_09ACC558(Unk09AC46B0 *p);
extern void func_09ACC640(Unk09AC46B0 *p);
extern void func_09ACC8A0(Unk09AC46B0 *p);
extern void func_09ACC930(Unk09AC46B0 *p);
extern void func_09AD0918(UnkObj_A *p);
extern void func_09AD7F48(UnkObj_A *p, s32 a);
extern void func_09AC8690(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
void func_09D1D008_em82(Unk089BB5A0 *p, s32 a1, u8 a2);
}

void func_09D1D008_em82(Unk089BB5A0 *p, s32 a1, u8 a2) {
    Unk089BB5A0_790 *q;

    p->unk4B0 = 1.0f;
    q = &p->unk790;
    switch ((u16)a1) {
    case 0xB:
        func_09ACC728(p);
        break;
    case 0xC:
        p->unk5F0 = 0x32;
        func_09AD0918((UnkObj_A *)p);
        break;
    case 0xE:
        func_09ACC728(p);
        break;
    case 0x11:
        func_09ACC7B8(p);
        break;
    case 0x12:
        func_09ACC558(p);
        break;
    case 0x13:
        func_09ACC640(p);
        break;
    case 0x14:
        q->unk4B = 0;
        func_09AD7F48((UnkObj_A *)p, 1);
        break;
    case 0x15:
        func_09ACC8A0(p);
        break;
    case 0x16:
        func_09ACC8A0(p);
        break;
    case 0x17:
        func_09ACC930(p);
        break;
    case 0x18:
        func_09AD0918((UnkObj_A *)p);
        break;
    }
    func_09AC8690((UnkObj_A *)p, 4, a1, a2);
}
