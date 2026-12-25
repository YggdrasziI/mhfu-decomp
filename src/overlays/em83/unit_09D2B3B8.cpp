/* unit_09D2B3B8: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2B3B8_em83.
 * Owns one pointer to a virtual member at 0x09D30260 ({0, 0x28, 0} = C::v8),
 * 12 bytes, 8-aligned.
 */
#include "unk_nodes.h"
#include "unk_monsters.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09C121B0 *D_09C121B0;

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void func_09D2B3B8_em83(Unk09C18FD0_502C *o) {
    char *e = get_entry(D_09C121B0, o->unk15);

    switch (o->unkD) {
    case 10:
        switch (o->unk89) {
        case 0:
            if (*(u8 *)(e + 0x298) == 0 && *(u8 *)(e + 0x299) == 3) {
                o->unk89 += 1;
                o->unk1D = 1;
            } else {
                o->unk1D = 99;
            }
            break;
        }
        break;
    case 11:
        o->unk1D = 99;
        break;
    }
    if (*(u16 *)(e + 0x324) != *(s16 *)&o->unkC2 || o->unk14 == 0) {
        o->unk14 = 0;
        {
            PMF pm = &Unk09C18FD0_502C::vfunc_28;
            if (pm) {
                o->unk78 = pm;
            }
        }
    }
}

}
