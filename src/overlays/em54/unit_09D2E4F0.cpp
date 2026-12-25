/* unit_09D2E4F0: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2E4F0_em54.
 * Same code as func_09D2C108_em20 (src/overlays/em20/unit_09D2C108.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* em20 09D2C108: dispatch on the entity byte at 0x1E8 to one of two handlers. */

typedef unsigned char u8;
typedef int s32;
typedef short s16;

extern "C" {
void func_09D2E560_em54(Unk089BECA0 *e, s32 v);
void func_09D2E770_em54(Unk089BECA0 *e, s32 v);
void func_09D2E4F0_em54(Unk089BECA0 *e, int v);
}

void func_09D2E4F0_em54(Unk089BECA0 *e, int v) {
    switch (((u8 *)e)[0x1E8]) {
    case 54:
    case 0x3C:
        func_09D2E560_em54(e, (s16)v);
        break;
    case 0x41:
    case 0x40:
        func_09D2E770_em54(e, (s16)v);
        break;
    }
}
