/* unit_09D21688: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21688_em07.
 * Same code as func_09D21668_em07 (src/overlays/em07/unit_09D21668.c) with other symbols.
 */
#include "unk_objects.h"

/* func_09D21688_em07 (em07.ovl, ULES01213) */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;

void func_09D21688_em07(Unk09AC46B0 *p, char *q) {
    *(u8 *)(q + 0x1F) = *(u8 *)&p->unk790[0];
    *(s8 *)(q + 0x1E) = p->unk790[1];
    *(s16 *)&p->unk790[2] = 0x96;
}
