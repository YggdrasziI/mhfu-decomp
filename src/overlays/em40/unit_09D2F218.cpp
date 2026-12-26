/* unit_09D2F218: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2F218_em40.
 */
#include "unk_lists.h"
#include "unk_monsters.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09C121B0 *D_09C121B0;

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void Unk089BEB24::vfunc_24() {
    char *e;

    e = get_entry(D_09C121B0, this->unk15);
    switch (this->unkD) {
    case 0x1C:
        this->unk1D = 0x63;
        if (*(u16 *)(e + 0x324) == this->unkC2 && this->unk14 != 0) {
            return;
        }
        this->unk14 = 0;
        {
            {
                PMF pm = &Unk09C18FD0_502C::vfunc_28;
                if (pm) {
                    this->unk78 = pm;
                }
            }
        }
        break;
    case 0x13:
        if (*(u16 *)(e + 0x324) == 0x3F9) {
            this->unk1D = 0x63;
        }
        if (*(u16 *)(e + 0x324) == 0x3F9 || *(u16 *)(e + 0x324) == 0x3E9) {
            if (this->unk14 != 0 && (u32)(*(u8 *)(e + 0x298) - 4) >= 2) {
                return;
            }
        }
        this->unk14 = 0;
        {
            {
                PMF pm = &Unk09C18FD0_502C::vfunc_28;
                if (pm) {
                    this->unk78 = pm;
                }
            }
        }
        return;
    case 0x17:
        if (*(u16 *)(e + 0x324) == 0x450) {
            this->unk1D = 0x63;
        }
        if (*(u16 *)(e + 0x324) == 0x450 || *(u16 *)(e + 0x324) == 0x44D) {
            if (this->unk14 != 0 && (u32)(*(u8 *)(e + 0x298) - 4) >= 2) {
                return;
            }
        }
        this->unk14 = 0;
        {
            {
                PMF pm = &Unk09C18FD0_502C::vfunc_28;
                if (pm) {
                    this->unk78 = pm;
                }
            }
        }
        return;
    default:
        if (*(u16 *)(e + 0x324) == this->unkC2 && this->unk14 != 0) {
            return;
        }
        this->unk14 = 0;
        {
            {
                PMF pm = &Unk09C18FD0_502C::vfunc_28;
                if (pm) {
                    this->unk78 = pm;
                }
            }
        }
        return;
    }
}

}
