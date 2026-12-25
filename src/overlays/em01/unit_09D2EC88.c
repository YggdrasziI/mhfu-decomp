/* unit_09D2EC88: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2EC88_em01.
 * Owns the jump table jtbl_09D45070_em01 (18 words).
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern void func_08865E40(UnkObj_A *);

void func_09D2EC88_em01(Unk09AC46B0 *o, u8 a1) {
    Unk089BBE7C_790 *s = (Unk089BBE7C_790 *)o->unk790;

    s->unk64 = 0;
    s->unk65 = 0;
    s->unk66 = 0;
    s->unk67 = a1;
    switch (s->unk67) {
    case 2:
    case 15:
        s->unk65 = 1;
        s->unk68 = 0x26;
        break;
    case 3:
        s->unk65 = 1;
        s->unk68 = 0x1E;
        break;
    case 5:
        s->unk65 = 1;
        s->unk66 = 1;
        s->unk68 = 0x3C;
        break;
    case 8:
    case 14:
        s->unk65 = 1;
        s->unk66 = 1;
        s->unk68 = 0x4C;
        break;
    case 9:
        s->unk65 = 1;
        s->unk66 = 1;
        s->unk68 = 0;
        break;
    case 10:
        s->unk65 = 1;
        s->unk66 = 1;
        s->unk68 = 0x5C;
        break;
    case 11:
        s->unk65 = 1;
        s->unk68 = 0;
        break;
    case 12:
        s->unk65 = 1;
        s->unk68 = 0x2C;
        break;
    case 13:
        s->unk65 = 1;
        s->unk68 = 0;
        break;
    case 16:
        s->unk65 = 1;
        s->unk68 = 0x40;
        break;
    case 17:
        s->unk65 = 1;
        s->unk68 = 0x2C;
        break;
    }
    func_08865E40((UnkObj_A *)o);
}
