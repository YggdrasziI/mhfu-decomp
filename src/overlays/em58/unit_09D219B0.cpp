/* unit_09D219B0: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D219B0_em58.
 * Same code as func_09D21668_em07 (src/overlays/em07/unit_09D21668.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D219B0_em58 (em07.ovl, ULES01213) */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;

void Unk089BEF04::func_09D219B0_em58(char *q) {
    *(u8 *)(q + 0x1F) = this->unk790.unk0;
    *(s8 *)(q + 0x1E) = this->unk790.unk1;
    this->unk790.unk2 = 0x96;
}
