/* unit_09D298E0: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D298E0_em14.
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

void Unk089BE930::vfunc_24() {
    char *e;
    u16 h;

    e = get_entry(D_09C121B0, this->unk15);
    switch (this->unkD) {
    case 0xE:
    case 0x16:
        this->unk1D = 0x63;
    case 0x22:
        h = *(u16 *)(e + 0x324);
        if (h == 0x3F9 || h == 0x44C) {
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
        break;
    default:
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
    }
}

}
