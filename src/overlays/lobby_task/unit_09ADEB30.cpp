/* unit_09ADEB30: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADEB30_lobby_task.
 */
#include "unk_box.h"
#include "unk_empty.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_types_boot.h"

#pragma exceptions off

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62C50 *D_08A62C50;
extern s32 D_08A62C74;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62D90 *D_08A62D90;
extern Unk09A4F0C4 *D_09A4F0C4;

extern void func_08829EF8(Unk089CBBEC *, s32);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);
extern u16 func_08853ABC(Unk089CC438 *, u16, u16, u16);
extern u8 func_0885B718(Unk08A62C50 *, Unk089A47D0 *, s32, s32);
extern s16 func_0885B82C(Unk08A62C50 *, u8 *, char *, s16, s16, s32);
extern s16 func_0885BB00(Unk08A62C50 *, u16, s16, u16);
extern u16 func_0885BD0C(Unk08A62C50 *, u16);
extern void func_0885C0F0(Unk08A62C50 *, char *);
extern s32 func_0885C498(Unk08A62C50 *, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_08885E3C(Unk08A62D90 *, s32);
extern void func_088860A0(Unk08A62D90 *, u16);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_09ADF4F8_lobby_task(u16, u16, s32);

/* Item combining menu: first item, second item, confirmation, result. */
u16 Unk09B22D70_A888::func_09ADEB30_lobby_task(u16 pad) {
    Unk089CC438 *g = D_089CC438;
    Unk089CC438_4A0 *box = &g->unk4A0;
    Unk088CE05C *pl = func_088DCEBC(D_09A4F0C4, g->unk28);

    D_089CBBEC->unk5E8 &= ~4;
    switch (this->unk39) {
    case 0:
        D_089CBBEC->unk5FC = 1;
        this->unk94 = 0;
        this->unk8A = this->unk8E = 0xFFFF;
        this->unk39 = 1;
        break;
    case 1:
        D_089CBBEC->unk5FC = 1;
        pad = this->func_09AEC4B0_lobby_task(pad, 0);
        if (this->unk5F != 0) {
            D_089CBBEC->unk5FC = 0x1B;
            this->unk94 = 1;
            break;
        }
        if (pad & 0x2000) {
            break;
        }
        this->func_09AE7AA8_lobby_task(&this->unk40[0], pad, 0);
        if (pad & 0x4000) {
            if (func_09ADF4F8_lobby_task(this->unk40[0], box->unk2F88[this->unk40[0]].unk0, 0) == 1) {
                this->unk88 = this->unk40[0];
                this->unk8A = box->unk2F88[this->unk40[0]].unk0;
                this->unk39 = 2;
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            } else {
                func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
            }
        }
        break;
    case 2:
        D_089CBBEC->unk5FC = 1;
        pad = this->func_09AEC4B0_lobby_task(pad, 0);
        if (this->unk5F != 0) {
            D_089CBBEC->unk5FC = 0x1B;
            this->unk94 = 1;
            break;
        }
        if (pad & 0x2000) {
            this->unk94 = 0;
            this->unk8A = 0xFFFF;
            this->unk39 = 1;
            pad = 0;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            break;
        }
        this->func_09AE7AA8_lobby_task(&this->unk40[0], pad, 0);
        if (pad & 0x4000) {
            if (func_09ADF4F8_lobby_task(this->unk40[0], box->unk2F88[this->unk40[0]].unk0, 0) == 1 &&
                this->func_09ADF5B8_lobby_task(this->unk8A, box->unk2F88[this->unk40[0]].unk0) == 1) {
                this->unk8C = this->unk40[0];
                this->unk8E = box->unk2F88[this->unk40[0]].unk0;
                this->unk47 = 0;
                if (this->unk98 == 1) {
                    D_089CBBEC->unk5FC = 9;
                } else {
                    D_089CBBEC->unk5FC = this->unk96 + 0x18;
                }
                if (func_0885C498(D_08A62C50, *(u16 *)(this->unk90 + 2)) <= 0) {
                    D_089CBBEC->unk5FC = 2;
                    this->unk9F = 2;
                } else {
                    this->unk9F = 0;
                }
                this->unk39 = 3;
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            } else {
                func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
            }
        }
        break;
    case 3:
        this->func_09AE6F28_lobby_task(pad, 1);
        this->func_09AE7AA8_lobby_task(&this->unk40[0], pad & ~0xF0, 0);
        this->unk9F = 0;
        if (func_0885BD0C(D_08A62C50, this->unk8A) == 0xFFFF) {
            this->unk88 = func_0885BD0C(D_08A62C50, this->unk8A);
            D_089CBBEC->unk5FC = 0xB;
            this->unk9F = 1;
        }
        if (func_0885BD0C(D_08A62C50, this->unk8E) == 0xFFFF) {
            this->unk8C = func_0885BD0C(D_08A62C50, this->unk8E);
            D_089CBBEC->unk5FC = 0xB;
            this->unk9F = 1;
        }
        if (func_0885C498(D_08A62C50, *(u16 *)(this->unk90 + 2)) <= 0) {
            D_089CBBEC->unk5FC = 2;
            this->unk9F = 2;
        }
        if (pad & 0x2000) {
            D_089CBBEC->unk5FC = 1;
            pad = 0;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            if (this->unk9F != 0) {
                this->unk94 = 0;
                this->unk8A = this->unk8E = 0xFFFF;
                this->unk39 = 1;
            } else {
                this->unk94 = 0;
                this->unk8E = 0xFFFF;
                this->unk39 = 2;
            }
        } else if ((pad & 0x4000) && this->unk47 == 1) {
            D_089CBBEC->unk5FC = 1;
            pad = 0;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            this->unk94 = 0;
            this->unk8A = this->unk8E = 0xFFFF;
            this->unk39 = 1;
        } else if ((D_08A62C74 & 0x4000) && this->unk47 == 0 && this->unk60 == 1) {
            if (this->unk9F != 0) {
                func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                break;
            }
            if (this->unk98 == 0) {
                this->unk9C = 1;
            } else {
                this->unk9C = 0x1E;
                func_08829EF8(D_089CBBEC, 0);
            }
            this->unk9A = func_0885B82C(D_08A62C50, &this->unk9E, (char *)pl, this->unk8A, this->unk8E, 1);
            if (this->unk94 == 1) {
                func_0885BB00(D_08A62C50, this->unk8A, 1, 0xFFFF);
                func_0885BB00(D_08A62C50, this->unk8E, 1, 0xFFFF);
            } else {
                func_0885BB00(D_08A62C50, this->unk8A, 1, this->unk88);
                func_0885BB00(D_08A62C50, this->unk8E, 1, this->unk8C);
            }
            this->unk39 = 4;
            pad = 0;
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 4:
        pad &= 0xDFF7;
        if (--this->unk9C > 0) {
            break;
        }
        if (this->unk9A > 0) {
            func_0885C0F0(D_08A62C50, this->unk90);
            this->unk96 = this->unk9A;
            func_08829EF8(D_089CBBEC, 1);
        } else {
            this->unk9A = 0x9B;
            this->unk9E = 1;
            func_08829EF8(D_089CBBEC, 2);
        }
        if (func_0885BD0C(D_08A62C50, this->unk8A) == 0xFFFF) {
            this->unk88 = 0xFFFF;
            this->unk9F = 1;
            D_089CBBEC->unk5FC = 0xA;
        }
        if (func_0885BD0C(D_08A62C50, this->unk8E) == 0xFFFF) {
            this->unk8C = 0xFFFF;
            this->unk9F = 1;
            D_089CBBEC->unk5FC = 0xA;
        }
        D_089CBBEC->unk5FC = this->unk9A + 0x18;
        this->unk39 = 5;
        /* fallthrough */
    case 5:
        if (func_08853ABC(D_089CC438, this->unk9A, this->unk9E, 0xFFFF) != 0) {
            func_08830728(D_089CBBEC, 1, 3, this->unk9A);
        }
        if (this->unk98 == 1) {
            if (this->unk9A != 0x9B) {
                func_088860A0(D_08A62D90, this->unk9A);
            } else {
                func_08885E3C(D_08A62D90, 0x18F9);
            }
            this->unk9C = 0x1E;
        } else {
            this->unk9C = 1;
        }
        this->unk39 = 6;
        break;
    case 6:
        if (this->unk9C != 0) {
            this->unk9C--;
        } else if ((pad & 0xF3F0) || ((D_08A62C74 & 0x4000) && this->unk60 == 1)) {
            if (func_0885B718(D_08A62C50, (Unk089A47D0 *)this->unk90, 0, 1) == 1) {
                this->unk98 = 0;
                D_089CBBEC->unk5FC = this->unk96 + 0x18;
            } else {
                this->unk98 = 1;
                D_089CBBEC->unk5FC = 9;
            }
            this->unk39 = 3;
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        }
        pad &= 0xDFFF;
        break;
    }
    return pad;
}

}
