/* func_09D1F108_em02 (em02.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef short s16;
typedef unsigned char u8;
typedef int s32;

extern void func_08865E40(UnkObj_A *);

void func_09D1F108_em02(Unk09AC46B0 *p, s32 mode) {
    Unk089BE6B0_790 *s;

    ((Unk089BE6B0_790 *)p->unk790)->unk64 = 0;
    ((Unk089BE6B0_790 *)p->unk790)->unk65 = 0;
    ((Unk089BE6B0_790 *)p->unk790)->unk66 = 0;
    ((Unk089BE6B0_790 *)p->unk790)->unk67 = (u8)mode;
    s = (Unk089BE6B0_790 *)p->unk790;
    switch (((Unk089BE6B0_790 *)p->unk790)->unk67) {
    case 0:
    case 6:
        s->unk65 = 1;
        s->unk68 = 0x86;
        break;
    case 2:
        s->unk65 = 1;
        s->unk68 = 0;
        break;
    case 3:
        s->unk65 = 1;
        s->unk66 = 1;
        s->unk68 = 0x46;
        break;
    case 4:
        s->unk66 = 1;
        s->unk68 = 0x46;
        break;
    case 5:
        s->unk65 = 1;
        s->unk66 = 1;
        s->unk68 = 0x3C;
        break;
    }
    func_08865E40((UnkObj_A *)p);
}
