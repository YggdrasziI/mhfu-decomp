/* unit_09D2C108: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2C108_em20.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* em20 09D2C108: dispatch on the entity byte at 0x1E8 to one of two handlers. */

typedef unsigned char u8;
typedef int s32;
typedef short s16;

extern "C" {
void func_09D2C178_em20(Unk089BBA8C *e, s32 v);
void func_09D2C2F0_em20(Unk089BBA8C *e, s32 v);
void func_09D2C108_em20(Unk089BBA8C *e, int v);
}

void func_09D2C108_em20(Unk089BBA8C *e, int v) {
    switch (((u8 *)e)[0x1E8]) {
    case 6:
    case 0x26:
        func_09D2C178_em20(e, (s16)v);
        break;
    case 0x14:
    case 0x27:
        func_09D2C2F0_em20(e, (s16)v);
        break;
    }
}
