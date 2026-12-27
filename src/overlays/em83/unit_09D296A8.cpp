/* unit_09D296A8: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D296A8_em83.
 * Returns 1 when the byte at 0x298 is 2 and the byte at 0x299 is in
 * 0x1F..0x22, else 0.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern "C" {
s32 func_09D296A8_em83(Unk089BB4A4 *p);
}

s32 func_09D296A8_em83(Unk089BB4A4 *p) {
    if (p->unk298 == 2 && (u32)(p->unk299 - 0x1F) < 4) {
        return 1;
    }
    return 0;
}
