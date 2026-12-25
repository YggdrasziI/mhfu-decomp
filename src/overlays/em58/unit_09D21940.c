/* unit_09D21940: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21940_em58.
 * Same code as func_09D21638_em07 (src/overlays/em07/unit_09D21638.c) with other symbols.
 */
#include "unk_objects.h"

/* func_09D21940_em58 (em07.ovl, ULES01213) */
typedef unsigned char u8;

void func_09D21940_em58(Unk09AC46B0 *p, u8 v) {
    u8 *q = (u8 *)((char *)p + 0x790);
    if (p->unk6DB != 0) {
        *q = v;
    }
}
