/* unit_09D2B4D8: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2B4D8_em17.
 * Owns three pointers to a virtual member at 0x09D31C10, 0x09D31C20 and
 * 0x09D31C30 (each {0, 0x28, 0} = C::v8), 12 bytes, 8-aligned.
 */
#include "unk_lists.h"
#include "unk_monsters.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;

typedef void (Unk09C18FD0_502C::*PMF)();

extern Unk09C121B0 *D_09C121B0;

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void Unk089BE9B8::func_09D2B4D8_em17() {
    char *e;

    e = get_entry(D_09C121B0, this->unk15);
    switch (this->unkD) {
    case 0xB:
    case 0x1B:
        if (*(u16 *)(e + 0x324) == 0x3F9) {
            this->unk1D = 0x3C;
        }
        if (*(u16 *)(e + 0x324) == 0x3F9 || *(u16 *)(e + 0x324) == 0x44C) {
            if (this->unk14 != 0 && (u32)(*(u8 *)(e + 0x298) - 4) >= 2) {
                return;
            }
        }
        this->unk14 = 0;
        {
            PMF pm = &Unk09C18FD0_502C::vfunc_28;
            if (pm) {
                this->unk78 = pm;
            }
        }
        return;
    case 0xC:
    case 0xE:
        if (*(u16 *)(e + 0x324) == 0x457) {
            this->unk1D = 0x12;
        }
        if (this->unk14 == 0 || (u32)(*(u8 *)(e + 0x298) - 4) < 2) {
            this->unk14 = 0;
            {
                PMF pm = &Unk09C18FD0_502C::vfunc_28;
                if (pm) {
                    this->unk78 = pm;
                }
            }
        }
        break;
    default:
        if (*(u16 *)(e + 0x324) != this->unkC2 || this->unk14 == 0) {
            this->unk14 = 0;
            {
                PMF pm = &Unk09C18FD0_502C::vfunc_28;
                if (pm) {
                    this->unk78 = pm;
                }
            }
        }
        break;
    }
}
