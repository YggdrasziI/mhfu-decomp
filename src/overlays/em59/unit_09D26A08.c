/* unit_09D26A08: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26A08_em59.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

extern s32 func_09D1DAB0_em59(Unk09AC46B0 *p);

s32 func_09D26A08_em59(char *p) {
    return (u8)func_09D1DAB0_em59((Unk09AC46B0 *)p) == 2;
}
