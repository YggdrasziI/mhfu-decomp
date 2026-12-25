/* unit_09D1D540: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D540_em59.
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

void func_09D1D540_em59(Unk09AC46B0 *p, s32 arg1) {
    Unk089BF0D8_790 *q = (Unk089BF0D8_790 *)p->unk790;

    ((Unk089BF0D8_790 *)p->unk790)->unk54 = 0;
    ((Unk089BF0D8_790 *)p->unk790)->unk55 = 0;
    ((Unk089BF0D8_790 *)p->unk790)->unk56 = 0;
    ((Unk089BF0D8_790 *)p->unk790)->unk57 = arg1;
    switch (((Unk089BF0D8_790 *)p->unk790)->unk57) {
    case 0:
        q->unk55 = 1;
        q->unk56 = 0;
        q->unk58 = 0x3A;
        break;
    case 1:
        q->unk55 = 1;
        q->unk56 = 1;
        q->unk58 = 0x66;
        break;
    case 2:
        q->unk55 = 1;
        q->unk56 = 1;
        q->unk58 = 0x4E;
        break;
    }
    func_08865E40((UnkObj_A *)p);
}
