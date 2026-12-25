/* unit_09D20C20: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20C20_em55.
 * Same code as func_09D21668_em07 (src/overlays/em07/unit_09D21668.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D20C20_em55 (em07.ovl, ULES01213) */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;

void func_09D20C20_em55(Unk09AC46B0 *p, char *q) {
    *(u8 *)(q + 0x1F) = ((Unk089BEE08_790 *)p->unk790)->unk0;
    *(s8 *)(q + 0x1E) = ((Unk089BEE08_790 *)p->unk790)->unk1;
    ((Unk089BEE08_790 *)p->unk790)->unk2 = 0x96;
}
