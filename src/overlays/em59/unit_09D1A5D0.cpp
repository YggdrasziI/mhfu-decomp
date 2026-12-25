/* unit_09D1A5D0: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A5D0_em59.
 * Owns two pointers to virtual members at 0x09D27010 and 0x09D27020
 * ({0, 0x28, 0} = C::v8), 12 bytes each, 8-aligned.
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

static inline void set_pmf_a(Unk09C18FD0_502C *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;
    if (pm) {
        o->unk78 = pm;
    }
}

static inline void set_pmf_b(Unk09C18FD0_502C *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;
    if (pm) {
        o->unk78 = pm;
    }
}

void func_09D1A5D0_em59(Unk09C18FD0_502C *o) {
    char *e = get_entry(D_09C121B0, o->unk15);

    switch (o->unkD) {
    case 6:
        o->unk1D = 99;
        break;
    }
    switch (o->unkD) {
    case 9:
        if ((*(u16 *)(e + 0x324) != 0x413 && *(u16 *)(e + 0x324) != 0x41D &&
             *(u16 *)(e + 0x324) != *(s16 *)&o->unkC2) || o->unk14 == 0) {
            o->unk14 = 0;
            set_pmf_a(o);
        }
        break;
    default:
        if (*(u16 *)(e + 0x324) != *(s16 *)&o->unkC2 || o->unk14 == 0) {
            o->unk14 = 0;
            set_pmf_b(o);
        }
        break;
    }
}

}
