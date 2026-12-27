/* unit_09D27B10: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27B10_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* em15: copies two bytes of the second argument into the first one. */

typedef unsigned char u8;
typedef signed char s8;

void Unk089BBC84::vfunc_BC(unsigned char *b) {
    this->unk790.unk50 = b[0x1F];
    this->unk790.unk51 = ((s8 *)b)[0x1E];
}
