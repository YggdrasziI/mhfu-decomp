/* unit_09D3D608: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D3D608_em75.
 * Owns the jump table jtbl_09D62D68_em75 (8 words).
 */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern f32 D_09BCC5A8[];

extern void func_09AD0FA8(UnkObj_A *p);
extern void func_09ADA340(UnkObj_A *p);
extern void func_09AD8638(UnkObj_A *p);
extern void func_09ADA700(Unk09AC46B0 *p);
extern void func_09ACC558(Unk09AC46B0 *p);
extern void func_09ACC640(Unk09AC46B0 *p);
extern void func_09ACC728(Unk09AC46B0 *p);
extern void func_09ACC7B8(Unk09AC46B0 *p);
extern void func_09ACC8A0(Unk09AC46B0 *p);
extern void func_09ACC930(Unk09AC46B0 *p);
extern void func_09AD0918(UnkObj_A *p);
extern void func_09AD3C70(UnkObj_A *p);
extern void func_09AC73B0(UnkObj_A *p, s32 a1);
extern s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern void func_09AC8690(UnkObj_A *arg0, s32 arg1, u16 arg2, u8 arg3);
extern void func_09D3C8D8_em75(Unk089BB69C *p, u16 a1, u8 a2);
extern void func_09D3CB18_em75(Unk089BB69C *p, u16 a1, u8 a2);
extern void func_09D3CD48_em75(Unk089BB69C *p, u16 a1, u8 a2);
extern void func_09D3D080_em75(Unk089BB69C *p, u16 a1, u8 a2);
}

void Unk089BB69C::func_09D3D608_em75(s32 a1, u16 a2, u8 a3) {
    this->unk790.unk9 = 0;
    this->unk790.unkA = 0;
    if (this->unk1E8 == 0x58) {
        this->unk410 |= 1;
    }
    if (this->unk6DB != 0) {
        func_09AD0FA8(this);
        if (this->unk280 == 0) {
            switch ((u16)a1) {
            case 2:
                switch ((u16)a2) {
                case 0x1:
                case 0x2:
                case 0x8:
                case 0x9:
                case 0xa:
                case 0xb:
                case 0xd:
                case 0xe:
                case 0xf:
                case 0x10:
                case 0x12:
                case 0x13:
                case 0x16:
                case 0x18:
                    a1 = 0;
                    a2 = 1;
                    break;
                }
                break;
            }
        }
        if (this->unk1E8 == 0x51 && this->unk280 == 4 && (u16)a1 == 3 && (u16)a2 != 0x1A) {
            a2 = 0x1A;
        }
    } else if (a3 == 3 || a3 == 4) {
        return;
    }
    func_09AC73B0(this, 0);
    switch ((u16)a1) {
    case 0:
        func_09D3C8D8_em75(this, a2, a3);
        break;
    case 1:
        func_09D3CB18_em75(this, a2, a3);
        break;
    case 2:
        func_09D3CD48_em75(this, a2, a3);
        break;
    case 3:
        func_09D3D080_em75(this, a2, a3);
        break;
    case 6:
        switch ((u16)a2) {
        case 0x0:
        case 0x1:
        case 0x2:
        case 0x6:
            func_09AD8638(this);
            break;
        case 0x99:
            func_09ADA700(this);
            break;
        }
        this->unk4B0 = 1.0f;
        func_09AC8690(this, a1, a2, a3);
        break;
    case 5:
        if ((u16)a2 == 4) {
            if (func_0886A58C(D_08A62C7C, this) != 0) {
                func_09ADA340(this);
            }
        }
        this->unk4B0 = 1.0f;
        func_09AC8690(this, a1, a2, a3);
        break;
    case 4:
        switch ((u16)a2) {
        case 0x4:
            func_09AD0918(this);
            this->unk2B8 |= 1;
            this->unk579 += 1;
            if (this->unk1E8 == 0x51) {
                func_09AD3C70(this);
            }
            break;
        case 0xb:
            func_09ACC728(this);
            break;
        case 0xc:
            this->unk5F0 = 0x32;
            func_09AD0918(this);
            break;
        case 0xe:
        case 0x1a:
            func_09ACC728(this);
            break;
        case 0xf:
            if (this->unk1E8 != 0x51) {
                func_09AD3C70(this);
            }
            break;
        case 0x11:
        case 0x1b:
            func_09ACC7B8(this);
            break;
        case 0x12:
            func_09ACC558(this);
            break;
        case 0x13:
            func_09ACC640(this);
            break;
        case 0x14:
            func_09ACC8A0(this);
            break;
        case 0x15:
            func_09ACC8A0(this);
            break;
        case 0x16:
            func_09ACC930(this);
            break;
        case 0x17:
            func_09AD0918(this);
            break;
        case 0x1c:
            func_09AD0918(this);
            this->unk4C0 = 2;
            break;
        }
        this->unk4B0 = 1.0f;
        func_09AC8690(this, a1, a2, a3);
        break;
    case 7:
        if ((u16)a2 == 0x10) {
            this->unk200.y = D_09BCC5A8[this->unk29A];
            this->unk280 = 2;
        }
        this->unk4B0 = 1.0f;
        func_09AC8690(this, a1, a2, a3);
        break;
    }
}
