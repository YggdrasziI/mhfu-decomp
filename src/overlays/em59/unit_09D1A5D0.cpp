/* unit_09D1A5D0: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A5D0_em59.
 * Owns two pointers to virtual members at 0x09D27010 and 0x09D27020
 * ({0, 0x28, 0} = C::v8), 12 bytes each, 8-aligned.
 */
#include "unk_monsters.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
};
typedef void (C::*PMF)();

extern "C" {

extern Unk09C121B0 *D_09C121B0;

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

static inline void set_pmf_a(char *o) {
    PMF pm = &C::v8;
    if (pm) {
        *(PMF *)(o + 0x78) = pm;
    }
}

static inline void set_pmf_b(char *o) {
    PMF pm = &C::v8;
    if (pm) {
        *(PMF *)(o + 0x78) = pm;
    }
}

void func_09D1A5D0_em59(char *o) {
    char *e = get_entry(D_09C121B0, *(u8 *)(o + 0x15));

    switch (*(u8 *)(o + 0xD)) {
    case 6:
        *(u8 *)(o + 0x1D) = 99;
        break;
    }
    switch (*(u8 *)(o + 0xD)) {
    case 9:
        if ((*(u16 *)(e + 0x324) != 0x413 && *(u16 *)(e + 0x324) != 0x41D &&
             *(u16 *)(e + 0x324) != *(s16 *)(o + 0xC2)) || *(u8 *)(o + 0x14) == 0) {
            *(u8 *)(o + 0x14) = 0;
            set_pmf_a(o);
        }
        break;
    default:
        if (*(u16 *)(e + 0x324) != *(s16 *)(o + 0xC2) || *(u8 *)(o + 0x14) == 0) {
            *(u8 *)(o + 0x14) = 0;
            set_pmf_b(o);
        }
        break;
    }
}

}
