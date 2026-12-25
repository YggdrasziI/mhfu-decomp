/* func_09D2CD08_em20 (em20.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {
s32 func_09D2CD08_em20(Unk089BBA8C *p);
}

s32 func_09D2CD08_em20(Unk089BBA8C *p) {
    if (p->unk1E8 == 0x14 || p->unk1E8 == 0x27) {
        if ((p->unk298 == 3 && p->unk299 == 4) ||
            (p->unk298 == 3 && p->unk299 == 9)) {
            return 1;
        }
    }
    return 0;
}
