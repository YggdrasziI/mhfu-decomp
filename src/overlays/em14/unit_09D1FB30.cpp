/* unit_09D1FB30: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FB30_em14, without a label in
 * the disassembly (sized in symbol_addrs.em14.txt).
 * Same field updates with +0x280 = 2, then calls func_09AC8630(obj, 2, 14)
 * when the flag argument is clear; the one-case switch gives the original's
 * beqz over `b epilogue`.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
void func_09AC8630(UnkObj_A *, unsigned short, unsigned short);

void func_09D1FB30_em14(Unk089BBD80 *obj, u8 flag)
{
    obj->unk4B5 = 1;
    obj->unk4B0 = 1.0f;
    obj->unk280 = 2;
    obj->unk410 &= ~2;
    switch (flag) {
    case 0:
        func_09AC8630(obj, 2, 14);
        break;
    }
}
}
