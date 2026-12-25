/* unit_09D28950: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28950_em21.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

extern "C" {
int func_09D28950_em21(Unk089BB990 *arg0, int arg1);
}

int func_09D28950_em21(Unk089BB990 *arg0, int arg1) {
    Unk089BB990_790 *p = &arg0->unk790;

    switch ((u8)arg1) {
    case 0:
        if (p->unk7A) {
            return 1;
        }
        break;
    }
    return 0;
}
