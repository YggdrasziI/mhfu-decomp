/* unit_09D1E958: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E958_em83.
 * Same code as func_09D1E460_em21 (src/overlays/em21/unit_09D1E460.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/*
 * func_09D1E958_em83: stores the mode byte at +0x280, then calls
 * func_09AC73B0(obj, 1) when the flag is set, else func_09AC73B0(obj, 2)
 * for mode 4 and func_09AC73B0(obj, 0) for any other mode.
 */
typedef unsigned char u8;
typedef int s32;

extern "C" {
void func_09AC73B0(UnkObj_A *o, s32 i);
void func_09D1E958_em83(Unk089BB4A4 *o, u8 mode, u8 flag);
}

void func_09D1E958_em83(Unk089BB4A4 *o, u8 mode, u8 flag)
{
    s32 n;

    ((u8 *)o)[0x280] = mode;
    if (flag == 0) {
        /* Separate n = 0 in default and case 1 joined by a goto: keeps the
         * case 1 compare and makes default fall into the case 1 call. */
        switch (mode) {
        default:
            n = 0;
            goto call;
        case 1:
            n = 0;
        call:
            func_09AC73B0(o, n);
            break;
        case 4:
            func_09AC73B0(o, 2);
            break;
        }
    } else {
        func_09AC73B0(o, 1);
    }
}
