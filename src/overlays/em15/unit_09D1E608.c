/* unit_09D1E608: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E608_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_08865E40(UnkObj_A *);

void func_09D1E608_em15(Unk09AC46B0 *p, u8 a1) {
    Unk089BBC84_790 *q = (Unk089BBC84_790 *)p->unk790;

    q->unk4 = 0;
    q->unk5 = 0;
    q->unk6 = 0;
    q->unk7 = a1;
    switch (q->unk7) {
    case 0x2:
        q->unk5 = 1;
        q->unk8 = 0x26;
        break;
    case 0x3:
        q->unk5 = 1;
        q->unk8 = 0x1E;
        break;
    case 0x5:
        q->unk5 = 1;
        q->unk6 = 1;
        q->unk8 = 0x3C;
        break;
    case 0x8:
        q->unk5 = 1;
        q->unk6 = 1;
        q->unk8 = 0x4C;
        break;
    case 0x9:
        q->unk5 = 1;
        q->unk6 = 1;
        q->unk8 = 0;
        break;
    case 0xA:
        q->unk5 = 1;
        q->unk6 = 1;
        q->unk8 = 0x5C;
        break;
    case 0xB:
        q->unk5 = 1;
        q->unk8 = 0;
        break;
    case 0xC:
        q->unk5 = 1;
        q->unk8 = 0x2C;
        break;
    case 0xD:
        q->unk5 = 1;
        q->unk8 = 0;
        break;
    case 0xE:
        q->unk5 = 1;
        q->unk6 = 1;
        q->unk8 = 0x4E;
        break;
    case 0xF:
        q->unk5 = 1;
        q->unk6 = 1;
        q->unk8 = 0x1E;
        break;
    case 0x0:
    case 0x1:
    case 0x4:
    case 0x6:
    case 0x7:
        break;
    }
    func_08865E40((UnkObj_A *)p);
}
