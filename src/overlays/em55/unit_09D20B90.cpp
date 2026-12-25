/* unit_09D20B90: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20B90_em55.
 * Same code as func_09D21638_em07 (src/overlays/em07/unit_09D21638.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D20B90_em55 (em07.ovl, ULES01213) */
typedef unsigned char u8;

extern "C" {
void func_09D20B90_em55(Unk089BEE08 *p, u8 v);
}

void func_09D20B90_em55(Unk089BEE08 *p, u8 v) {
    Unk089BEE08_790 *q = &p->unk790;
    if (p->unk6DB != 0) {
        q->unk0 = v;
    }
}
