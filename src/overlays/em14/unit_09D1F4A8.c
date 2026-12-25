/* func_09D1F4A8_em14 (em14.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern void func_08865E40(UnkObj_A *p);

void func_09D1F4A8_em14(Unk09AC46B0 *p, s32 a1) {
    Unk089BBD80_790 *s;

    ((Unk089BBD80_790 *)p->unk790)->unk60 = 0;
    ((Unk089BBD80_790 *)p->unk790)->unk61 = 0;
    ((Unk089BBD80_790 *)p->unk790)->unk62 = 0;
    ((Unk089BBD80_790 *)p->unk790)->unk63 = a1;
    s = (Unk089BBD80_790 *)p->unk790;
    switch (((Unk089BBD80_790 *)p->unk790)->unk63) {
    case 2:
        s->unk61 = 1;
        s->unk64 = 0x46;
        break;
    case 3:
        s->unk61 = 1;
        s->unk64 = 0x1E;
        break;
    case 5:
        s->unk61 = 1;
        s->unk62 = 1;
        s->unk64 = 0x3C;
        break;
    case 8:
        s->unk61 = 1;
        s->unk62 = 1;
        s->unk64 = 0x4C;
        break;
    case 9:
        s->unk61 = 1;
        s->unk62 = 1;
        s->unk64 = 0;
        break;
    case 10:
        s->unk61 = 1;
        s->unk62 = 1;
        s->unk64 = 0x5C;
        break;
    case 11:
        s->unk61 = 1;
        s->unk64 = 0;
        break;
    case 12:
        s->unk61 = 1;
        s->unk64 = 0x2C;
        break;
    case 13:
        s->unk61 = 1;
        s->unk64 = 0;
        break;
    }
    func_08865E40((UnkObj_A *)p);
}
