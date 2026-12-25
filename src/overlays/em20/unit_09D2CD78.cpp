/* func_09D2CD78_em20 (em20.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef int s32;
extern "C" {
u8 func_09D2CD78_em20(Unk089BBA8C *p);
}

u8 func_09D2CD78_em20(Unk089BBA8C *p)
{
    if (p->unk1E8 == 0x14 || p->unk1E8 == 0x27) {
        if ((p->unk298 == 4 && p->unk299 == 0x19) || (p->unk298 == 4 && p->unk299 == 0x1A) || (p->unk298 == 4 && p->unk299 == 0x1B)) {
            return 1;
        }
    }
    return 0;
}
