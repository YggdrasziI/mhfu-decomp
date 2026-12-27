/* unit_09D4B828: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4B828_em75.
 */
#include "unk_lists.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern UnkRec28_B *D_09D60768_em75[];

void Unk089BF3B4::func_09D4B828_em75(char *e) {
    switch (this->unkD) {
    case 6:
    case 0x1F:
        switch (this->unk89) {
        case 0:
            switch (*(u16 *)(e + 0x324)) {
            case 0x3EC:
                this->unk89 += 1;
                this->unk1D = 0x14;
                break;
            case 0x3F1:
                this->unk89 += 1;
                this->unk1D = 0x17;
                break;
            case 0x3F4:
            case 0x3F5:
                this->unk89 += 1;
                this->unk1D = 0x1E;
                break;
            default:
                this->unk1D = 0x63;
                break;
            }
            break;
        case 1:
            break;
        }
        break;
    case 0x15:
        switch (this->unk89) {
        case 0:
            if (*(u16 *)(e + 0x324) == 0x454) {
                this->unk1D = 0x63;
            } else {
                this->unk89 += 1;
                this->unk1D = 0x14;
                this->unk26 = 0xC;
                this->unk34 = D_09D60768_em75[this->unk26];
            }
            break;
        case 1:
            break;
        }
        break;
    case 0x16:
        switch (this->unk89) {
        case 0:
            if (*(u16 *)(e + 0x324) == 0x458) {
                this->unk1D = 0x63;
            } else {
                this->unk89 += 1;
                this->unk1D = 0x14;
                this->unk26 = 0xD;
                this->unk34 = D_09D60768_em75[this->unk26];
            }
            break;
        case 1:
            break;
        }
        break;
    }
    switch (this->unkD) {
    case 5:
        if ((*(u16 *)(e + 0x324) != 0x417 && *(u16 *)(e + 0x324) != 0x418) || this->unk14 == 0) {
            this->unk14 = 0;
            {
                {
                    PMF pm = &Unk09C18FD0_502C::vfunc_28;
                    if (pm) {
                        this->unk78 = pm;
                    }
                }
            }
        }
        break;
    case 6:
    case 0x1F:
        if ((*(u16 *)(e + 0x324) != this->unkC2 && *(u16 *)(e + 0x324) != 0x3EC && *(u16 *)(e + 0x324) != 0x3F1 && *(u16 *)(e + 0x324) != 0x3F4 && *(u16 *)(e + 0x324) != 0x3F5) || this->unk14 == 0) {
            this->unk14 = 0;
            {
                {
                    PMF pm = &Unk09C18FD0_502C::vfunc_28;
                    if (pm) {
                        this->unk78 = pm;
                    }
                }
            }
        }
        break;
    case 0x15:
        if ((*(u16 *)(e + 0x324) != 0x454 && *(u16 *)(e + 0x324) != 0x45B) || this->unk14 == 0) {
            this->unk14 = 0;
            {
                {
                    PMF pm = &Unk09C18FD0_502C::vfunc_28;
                    if (pm) {
                        this->unk78 = pm;
                    }
                }
            }
        }
        break;
    case 0x16:
        if ((*(u16 *)(e + 0x324) != 0x458 && *(u16 *)(e + 0x324) != 0x45C) || this->unk14 == 0) {
            this->unk14 = 0;
            {
                {
                    PMF pm = &Unk09C18FD0_502C::vfunc_28;
                    if (pm) {
                        this->unk78 = pm;
                    }
                }
            }
        }
        break;
    case 0x1C:
        if ((*(u16 *)(e + 0x324) != 0x45F && *(u16 *)(e + 0x324) != 0x460) || this->unk14 == 0) {
            this->unk14 = 0;
            {
                {
                    PMF pm = &Unk09C18FD0_502C::vfunc_28;
                    if (pm) {
                        this->unk78 = pm;
                    }
                }
            }
        }
        break;
    default:
        if (*(u16 *)(e + 0x324) != this->unkC2 || this->unk14 == 0) {
            this->unk14 = 0;
            {
                {
                    PMF pm = &Unk09C18FD0_502C::vfunc_28;
                    if (pm) {
                        this->unk78 = pm;
                    }
                }
            }
        }
        break;
    }
}

}
