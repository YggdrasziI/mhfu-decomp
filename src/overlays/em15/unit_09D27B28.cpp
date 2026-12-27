/* unit_09D27B28: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27B28_em15.
 * Same code as func_09D27B10_em15 (src/overlays/em15/unit_09D27B10.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* em15: copies two bytes of the second argument into the first one. */

typedef unsigned char u8;
typedef signed char s8;

void Unk089BBC84::vfunc_C4(unsigned char *b) {
    this->unk790.unk50 = b[0x1F];
    this->unk790.unk51 = ((s8 *)b)[0x1E];
}
