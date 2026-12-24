/* unit_09D1A4D0: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A4D0_em01.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;

extern void func_09AC5520(UnkObj_A *self, s32 id, s32 a2, s32 a3, s32 i);

void func_09D1A4D0_em01(char *self, s32 i) {
    switch (i) {
    case 0:
        if (*(u16 *)(self + 0x324) == 0x405) {
            func_09AC5520((UnkObj_A *)self, 0x3E9, 10, 0, 0);
        }
        if (*(u16 *)(self + 0x324) == 0x41B) {
            func_09AC5520((UnkObj_A *)self, 0x3E9, 10, 0, 0);
        }
        break;
    case 1:
        if (*(u16 *)(self + 0x326) == 0x4CD) {
            func_09AC5520((UnkObj_A *)self, 0x4B1, 10, 0, 1);
        }
        if (*(u16 *)(self + 0x326) == 0x4E3) {
            func_09AC5520((UnkObj_A *)self, 0x4B1, 10, 0, 1);
        }
        break;
    case 2:
        if (*(u16 *)(self + 0x328) == 0x595) {
            func_09AC5520((UnkObj_A *)self, 0x579, 10, 0, 2);
        }
        if (*(u16 *)(self + 0x328) == 0x5AB) {
            func_09AC5520((UnkObj_A *)self, 0x579, 10, 0, 2);
        }
        break;
    }
}
