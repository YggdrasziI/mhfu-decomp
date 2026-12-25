/* unit_09D1EF88: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EF88_em83.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/*
 * func_09D1EF88_em83: two-step state machine on the byte at +0x1D5. Step 0
 * calls func_09D1E958_em83 and func_09AC5228 with index 0x3E; step 1 waits for
 * bit 0 of +0xBC to clear, then calls func_09D1E850_em83.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E850_em83(Unk089BB4A4 *, s32);
extern void func_09D1E958_em83(Unk089BB4A4 *, u8, u8);
void func_09D1EF88_em83(Unk089BB4A4 *o);
}

void func_09D1EF88_em83(Unk089BB4A4 *o)
{
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        func_09D1E958_em83(o, 0, 0);
        func_09AC5228(o, 0x3E, 0, 0);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_09D1E850_em83(o, 0);
        }
        break;
    }
}
