/* unit_09D1E2D0: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E2D0_em17.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_08865E40(UnkObj_A *);

void func_09D1E2D0_em17(Unk09AC46B0 *p, s32 mode) {
    Unk089BBB88_790 *s;

    ((Unk089BBB88_790 *)p->unk790)->unk64 = 0;
    ((Unk089BBB88_790 *)p->unk790)->unk65 = 0;
    ((Unk089BBB88_790 *)p->unk790)->unk66 = 0;
    ((Unk089BBB88_790 *)p->unk790)->unk67 = (u8)mode;
    s = (Unk089BBB88_790 *)p->unk790;
    switch (((Unk089BBB88_790 *)p->unk790)->unk67) {
    case 2:
        s->unk65 = 1;
        s->unk68 = 0x60;
        break;
    case 3:
        s->unk65 = 1;
        s->unk68 = 0;
        break;
    case 5:
        s->unk65 = 1;
        s->unk66 = 1;
        s->unk68 = 0x3c;
        break;
    case 8:
        s->unk65 = 1;
        s->unk66 = 1;
        s->unk68 = 0x4c;
        break;
    case 9:
        s->unk65 = 1;
        s->unk66 = 1;
        s->unk68 = 0;
        break;
    case 10:
        s->unk65 = 1;
        s->unk66 = 1;
        s->unk68 = 0x5c;
        break;
    case 11:
        s->unk65 = 1;
        s->unk68 = 0;
        break;
    case 12:
        s->unk65 = 1;
        s->unk68 = 0x2c;
        break;
    case 13:
        s->unk65 = 1;
        s->unk68 = 0;
        break;
    }
    func_08865E40((UnkObj_A *)p);
}
