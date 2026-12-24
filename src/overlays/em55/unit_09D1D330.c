/* unit_09D1D330: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D330_em55.
 * Step state machine on the byte at +0x1D5. Offsets are raw.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern char *D_08A62C7C;
extern char *D_089CBBE4;

void func_09AC92B0(UnkObj_A *o, s32 a, s32 b);
void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
void func_0886AB7C(char *, UnkObj_A *o);
void func_08813B34(char *);
void func_09D1AD68_em55(UnkObj_A *o);
void func_09D1AE80_em55(UnkObj_A *o);
void func_09D1AF20_em55(UnkObj_A *o);
void func_09D1B0F0_em55(UnkObj_A *o);

void func_09D1D330_em55(char *o)
{
    *(u16 *)(o + 0x2BA) = 5;
    func_09AC92B0((UnkObj_A *)o, 0, 0);
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        func_09AC5228((UnkObj_A *)o, 0x19, 0, 0);
        *(s32 *)(o + 0x414) = 0;
        *(s32 *)(o + 0x410) &= ~2;
        *(u8 *)(o + 0x280) = 1;
        func_0886AB7C(D_08A62C7C, (UnkObj_A *)o);
        func_08813B34(D_089CBBE4);
        break;
    case 1:
        if ((u8) ((*(u16 *)(o + 0xBC) & 1) != 0) != 0) {
            break;
        }
        *(u8 *)(o + 0x1D5) += 1;
        func_09AC5228((UnkObj_A *)o, 0x3B, 0, 200);
        break;
    case 2:
        if ((u8) ((*(u16 *)(o + 0xBC) & 1) != 0) != 0) {
            break;
        }
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 3;
        func_09D1AD68_em55((UnkObj_A *)o);
        *(s32 *)(o + 0x410) &= ~1;
        break;
    case 3:
        func_09D1AE80_em55((UnkObj_A *)o);
        break;
    case 99:
        *(u8 *)(o + 0x1D5) += 1;
        func_09D1AF20_em55((UnkObj_A *)o);
        *(u16 *)(o + 0x2E4) = 0x3415;
        func_09D1B0F0_em55((UnkObj_A *)o);
        break;
    }
}
