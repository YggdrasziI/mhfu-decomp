/* unit_09D1F3B8: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F3B8_em54.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {
void func_09D1F3B8_em54(Unk089BECA0 *p, s32 on);
}

void func_09D1F3B8_em54(Unk089BECA0 *p, s32 on) {
    Unk089BECA0_790 *sub = &p->unk790;

    if (on == 1) {
        sub->unk42 = 1;
        sub->unk44 = 90;
    } else {
        sub->unk42 = 0;
        sub->unk44 = 0;
    }
}
