/* unit_09D2E9A8: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2E9A8_em54.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern "C" {
extern void func_09D2EB98_em54(Unk089BECA0 *p);
extern void func_09D30F78_em54(Unk089BECA0 *p);
void func_09D2E9A8_em54(Unk089BECA0 *p);
}

void func_09D2E9A8_em54(Unk089BECA0 *p) {
    Unk089BECA0_790 *s = &p->unk790;

    if (p->unk324 != s->unk40) {
        s->unk40 = p->unk324;
    }
    switch (p->unk1E8) {
    case 0x36:
    case 0x3C:
    default:
        func_09D2EB98_em54(p);
        break;
    case 0x40:
    case 0x41:
        func_09D30F78_em54(p);
        break;
    }
}
