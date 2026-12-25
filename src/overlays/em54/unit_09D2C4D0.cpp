/* unit_09D2C4D0: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2C4D0_em54.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* Returns 1 for a list of states (+0x298 group, +0x299 state). */

typedef unsigned char u8;
typedef int s32;

extern "C" {
s32 func_09D2C4D0_em54(Unk089BECA0 *p);
}

s32 func_09D2C4D0_em54(Unk089BECA0 *p) {
    switch (p->unk298) {
    case 0:
        switch (p->unk299) {
        case 0x2:
        case 0x3:
        case 0x13:
            return 1;
        }
        break;
    case 1:
        switch (p->unk299) {
        case 0x3:
        case 0x8:
        case 0x17:
        case 0x19:
        case 0x1B:
        case 0x1C:
        case 0x1D:
            return 1;
        }
        break;
    case 3:
        switch (p->unk299) {
        case 0x2:
        case 0xF:
        case 0x10:
        case 0x11:
            return 1;
        }
        break;
    }
    return 0;
}
