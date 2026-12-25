/* unit_09D21668: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21668_em07.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D21668_em07 (em07.ovl, ULES01213) */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;

extern "C" {
void func_09D21668_em07(Unk089BE7F0 *p, char *q);
}

void func_09D21668_em07(Unk089BE7F0 *p, char *q) {
    *(u8 *)(q + 0x1F) = p->unk790.unk0;
    *(s8 *)(q + 0x1E) = p->unk790.unk1;
    p->unk790.unk2 = 0x96;
}
