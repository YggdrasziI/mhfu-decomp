/* unit_09D28950: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28950_em21.
 */
#include "unk_objects.h"

typedef unsigned char u8;

int func_09D28950_em21(Unk09AC46B0 *arg0, int arg1) {
    u8 *p = (u8 *)arg0 + 0x790;

    switch ((u8)arg1) {
    case 0:
        if (p[0x7A]) {
            return 1;
        }
        break;
    }
    return 0;
}
