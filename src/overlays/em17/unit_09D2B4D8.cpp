/* unit_09D2B4D8: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2B4D8_em17.
 * Owns three pointers to a virtual member at 0x09D31C10, 0x09D31C20 and
 * 0x09D31C30 (each {0, 0x28, 0} = C::v8), 12 bytes, 8-aligned.
 */
#include "unk_monsters.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;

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

void func_09D2B4D8_em17(char *o) {
    char *e;

    e = get_entry(D_09C121B0, *(u8 *)(o + 0x15));
    switch (*(u8 *)(o + 0xD)) {
    case 0xB:
    case 0x1B:
        if (*(u16 *)(e + 0x324) == 0x3F9) {
            *(u8 *)(o + 0x1D) = 0x3C;
        }
        if (*(u16 *)(e + 0x324) == 0x3F9 || *(u16 *)(e + 0x324) == 0x44C) {
            if (*(u8 *)(o + 0x14) != 0 && (u32)(*(u8 *)(e + 0x298) - 4) >= 2) {
                return;
            }
        }
        *(u8 *)(o + 0x14) = 0;
        {
            PMF pm = &C::v8;
            if (pm) {
                *(PMF *)(o + 0x78) = pm;
            }
        }
        return;
    case 0xC:
    case 0xE:
        if (*(u16 *)(e + 0x324) == 0x457) {
            *(u8 *)(o + 0x1D) = 0x12;
        }
        if (*(u8 *)(o + 0x14) == 0 || (u32)(*(u8 *)(e + 0x298) - 4) < 2) {
            *(u8 *)(o + 0x14) = 0;
            {
                PMF pm = &C::v8;
                if (pm) {
                    *(PMF *)(o + 0x78) = pm;
                }
            }
        }
        break;
    default:
        if (*(u16 *)(e + 0x324) != *(s16 *)(o + 0xC2) || *(u8 *)(o + 0x14) == 0) {
            *(u8 *)(o + 0x14) = 0;
            {
                PMF pm = &C::v8;
                if (pm) {
                    *(PMF *)(o + 0x78) = pm;
                }
            }
        }
        break;
    }
}

}
