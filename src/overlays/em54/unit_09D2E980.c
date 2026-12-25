/* unit_09D2E980: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2E980_em54.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

s32 func_09D2E980_em54(Unk09AC46B0 *p, u8 kind) {
    char *sub = p->unk790;

    switch (kind) {
    case 1:
        return *(u8 *)(sub + 0x4A) > 0;
    }
    return 0;
}
