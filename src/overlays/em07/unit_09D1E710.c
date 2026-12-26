/* unit_09D1E710: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E710_em07.
 * Same code as func_09D1E6F8_em07 (src/overlays/em07/unit_09D1E6F8.c) with other symbols and constants.
 */
#include "unk_objects.h"

/* func_09D1E710_em07: sets the float at +0x4B0 to 1.0f and tail-calls
 * func_09AC8690 with mode 2. */
typedef int s32;
typedef unsigned char u8;

extern void func_09AC8690(UnkObj_A *arg0, unsigned short arg1, unsigned short arg2, u8 arg3);

void func_09D1E710_em07(Unk09AC46B0 *arg0, unsigned short arg1, u8 arg2) {
    arg0->unk4B0 = 1.0f;
    func_09AC8690((UnkObj_A *)arg0, 3, arg1, arg2);
}
