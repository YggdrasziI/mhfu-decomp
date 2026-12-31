/* unit_09D1D298: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D298_em17.
 * Owns the jump table jtbl_09D32290_em17 (8 words).
 */
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_kinds.h"
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern f32 D_09BCC5A8_game_task[];
extern u16 D_09CE4808_game_sub[];

extern void func_09AD0FA8(UnkObj_A *p);
extern void func_09AC73B0(UnkObj_A *p, s32 a1);
extern s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern void func_09ADA340(UnkObj_A *p);
extern void func_09AC8690(UnkObj_A *arg0, u16 arg1, u16 arg2, u8 arg3);
extern void func_09ACC480(Unk09AC46B0 *p);
extern void func_09ACC558(Unk09AC46B0 *p);
extern void func_09ACC640(Unk09AC46B0 *p);
extern void func_09ACC728(Unk09AC46B0 *p);
extern void func_09ACC7B8(Unk09AC46B0 *p);
extern void func_09ACC8A0(Unk09AC46B0 *p);
extern void func_09ACC930(Unk09AC46B0 *p);
extern void func_09AD0918(UnkObj_A *p);
extern void func_09AD3C70(UnkObj_A *p);
extern void func_09AD7F48(UnkObj_A *p, s32 a);
extern s32 func_09D1E6E0_em17(Unk089BBB88 *p);
extern void func_09D1D8D0_em17(Unk089BBB88 *p, u16 a1, u8 a2);
extern void func_09D1DAE0_em17(Unk089BBB88 *p, u16 a1, u8 a2);
extern void func_09D1DE90_em17(Unk089BBB88 *p, u16 a1, u8 a2);
extern void func_09D1E098_em17(Unk089BBB88 *p, u16 a1, u8 a2);
}

static inline u16 cur_quest(void) {
    u8 idx = D_089CC438->unk6AF10;
    u16 k = D_09CE4808_game_sub[idx];
    return (k != 0xFFFF) ? k : idx;
}

void Unk089BBB88::vfunc_88(unsigned short a1, unsigned short a2, unsigned char a3) {
    if (this->unk6DB != 0) {
        func_09AD0FA8(this);
    } else if (a3 == 3 || a3 == 4) {
        return;
    }
    func_09AC73B0(this, 0);
    if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 0) {
        if ((u8)func_09D1E6E0_em17(this) == 1) {
            a1 = 0;
            a2 = 0xC;
        }
    } else if (a3 != 0) {
        if ((u8)func_09D1E6E0_em17(this) == 1) {
            a1 = 0;
            a2 = 0xC;
        }
    }
    switch (a1) {
    case 0:
        func_09D1D8D0_em17(this, a2, a3);
        break;
    case 1:
        func_09D1DAE0_em17(this, a2, a3);
        break;
    case 2:
        func_09D1DE90_em17(this, a2, a3);
        break;
    case 3:
        func_09D1E098_em17(this, a2, a3);
        break;
    case 4:
        switch (a2) {
        case 4:
            this->unk2B8 |= 1;
            this->unk579 += 1;
            func_09AD0918(this);
            break;
        case 0xC:
        case 0x15:
            func_09AD0918(this);
            break;
        case 0xB:
            func_09ACC728(this);
            break;
        case 0xE:
            func_09ACC728(this);
            break;
        case 0x11:
            func_09AD3C70(this);
            func_09AD7F48(this, 2);
            break;
        case 0x12:
            func_09ACC7B8(this);
            break;
        case 0x13:
            func_09ACC558(this);
            break;
        case 0x14:
            func_09ACC640(this);
            break;
        case 0x10:
        case 0x16:
            func_09ACC8A0(this);
            break;
        case 0x17:
            func_09ACC930(this);
            break;
        }
        this->unk4B0 = 1.0f;
        func_09AC8690(this, a1, a2, a3);
        break;
    case 5:
        if (a2 == 4) {
            if (func_0886A58C(D_08A62C7C, this) != 0) {
                func_09ADA340(this);
            }
        }
        this->unk4B0 = 1.0f;
        func_09AC8690(this, a1, a2, a3);
        break;
    case 7:
        if (a2 == 0x10) {
            if (cur_quest() == 0x16) {
                this->unk4B6 = 2;
                this->unk200.x = 6270.0f;
                this->unk200.y = 300.0f;
                this->unk200.z = 5398.0f;
                a2 = 0;
                this->unk1F4 = 0x2000;
                this->unk280 = 0;
            } else {
                this->unk200.y = D_09BCC5A8_game_task[this->unk29A];
                this->unk280 = 2;
            }
        }
        this->unk4B0 = 1.0f;
        func_09AC8690(this, a1, a2, a3);
        break;
    case 6:
        switch (a2) {
        case 4:
            func_09ACC480(this);
            break;
        }
        this->unk4B0 = 1.0f;
        func_09AC8690(this, a1, a2, a3);
        break;
    }
}
