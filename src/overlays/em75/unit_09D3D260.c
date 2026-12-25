/* unit_09D3D260: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D3D260_em75.
 * Owns the jump table jtbl_09D62D48_em75 (8 words).
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_08865E40(UnkObj_A *);

void func_09D3D260_em75(Unk09AC46B0 *p, s32 mode) {
    Unk089BB69C_790 *s;

    ((Unk089BB69C_790 *)p->unk790)->unk64 = 0;
    ((Unk089BB69C_790 *)p->unk790)->unk65 = 0;
    ((Unk089BB69C_790 *)p->unk790)->unk66 = 0;
    ((Unk089BB69C_790 *)p->unk790)->unk67 = (u8)mode;
    s = (Unk089BB69C_790 *)p->unk790;
    switch (((Unk089BB69C_790 *)p->unk790)->unk67) {
    case 2:
        s->unk65 = 1;
        s->unk68 = 0x3C;
        break;
    case 3:
        s->unk65 = 1;
        s->unk68 = 0x3C;
        break;
    case 4:
        s->unk65 = 1;
        s->unk66 = 1;
        s->unk68 = 0;
        break;
    case 5:
        s->unk65 = 1;
        s->unk66 = 1;
        s->unk68 = 0x5C;
        break;
    case 6:
        s->unk65 = 1;
        s->unk68 = 0;
        break;
    case 7:
        s->unk65 = 1;
        s->unk66 = 1;
        s->unk68 = 0;
        break;
    }
    func_08865E40((UnkObj_A *)p);
}
