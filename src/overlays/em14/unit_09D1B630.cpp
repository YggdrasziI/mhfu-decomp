/* unit_09D1B630: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B630_em14.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef signed char s8;
typedef int s32;

extern "C" {
extern u8 func_09D1F9B8_em14(Unk089BBD80 *);
s32 func_09D1B630_em14(Unk089BBD80 *p);
}

s32 func_09D1B630_em14(Unk089BBD80 *p)
{
    if (func_09D1F9B8_em14(p) == 0) {
        if (((u8 *)p)[0x280] != 2 && p->unk579 == 0) {
            return 1;
        }
    }
    return 0;
}
