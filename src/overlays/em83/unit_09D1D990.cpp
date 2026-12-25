/* unit_09D1D990: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D990_em83.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1D990_em83 (em83.ovl, ULES01213) */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09ACC3A0(Unk09AC46B0 *p);
extern void func_09ACC480(Unk09AC46B0 *p);
extern void func_09ACC558(Unk09AC46B0 *p);
extern void func_09ACC640(Unk09AC46B0 *p);
extern void func_09ACC7B8(Unk09AC46B0 *p);
extern void func_09ACC930(Unk09AC46B0 *p);
extern void func_09AC8690(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
void func_09D1D990_em83(Unk089BB4A4 *p, s32 a1, u8 a2);
}

void func_09D1D990_em83(Unk089BB4A4 *p, s32 a1, u8 a2) {
    p->unk4B0 = 1.0f;
    p->unk280 = 0;
    switch ((u16)a1) {
    case 0x3:
        p->unk280 = 1;
        break;
    case 0x5:
    case 0x8:
    case 0xE:
        func_09ACC3A0(p);
        break;
    case 0xA:
    case 0xC:
    case 0x10:
        func_09ACC480(p);
        break;
    case 0x6:
    case 0xF:
        func_09ACC558(p);
        break;
    case 0xD:
    case 0x11:
        func_09ACC640(p);
        break;
    case 0x13:
        func_09ACC640(p);
        break;
    case 0x14:
        func_09ACC7B8(p);
        break;
    case 0x15:
        p->unk5F2 = 0;
        break;
    case 0x16:
        func_09ACC930(p);
        break;
    case 0x29:
        func_09ACC480(p);
        break;
    case 0x2A:
        func_09ACC640(p);
        break;
    }
    func_09AC8690(p, 0, a1, a2);
}
