/* unit_09ADF650: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADF650_lobby_task.
 */
#include "unk_box.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_game.h"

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
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F0C4 *D_09A4F0C4;
extern u8 D_09B0ADD0_lobby_task[][6];

extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_088D897C(UnkObj_A *);
extern u8 func_09AEE320_lobby_task(Unk09B22D70_A888 *, u8, u8);
extern u16 func_09AE0250_lobby_task(Unk09B22D70_A888 *, u16);
extern u16 func_09AE10C8_lobby_task(Unk09B22D70_A888 *, u16);
extern u16 func_09AE1440_lobby_task(Unk09B22D70_A888 *, u16);
extern u16 func_09AE18D8_lobby_task(Unk09B22D70_A888 *, u16);
extern u16 func_09AE1D58_lobby_task(Unk09B22D70_A888 *, u16);

/* Top menu of the item box: picks an entry, then runs the handler of that entry. */
u16 Unk09B22D70_A888::func_09ADF650_lobby_task(u16 pad) {
    u16 ret = pad;
    u8 n = this->func_09AEE278_lobby_task();
    u8 kind = this->func_09AEE2D0_lobby_task();
    u8 *tbl;

    switch (this->unk39) {
    case 0:
        D_089CBBEC->unk5E8 &= ~4;
        func_0881C2E4(D_089CBBEC, &this->unk37, pad, n);
        if (ret & 0x4000) {
            tbl = D_09B0ADD0_lobby_task[kind];
            if (tbl[this->unk37] == 4) {
                if (func_09AEE320_lobby_task(this, 2, 5) == 0) {
                    func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                    break;
                }
            }
            if (tbl[this->unk37] == 5) {
                if (func_09AEE320_lobby_task(this, 3, 5) == 0) {
                    func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                    break;
                }
            }
            this->unk39++;
            this->unk3A = 0;
            this->unk54 = 0;
            this->unk63 = 0;
            this->unk80 = 0;
            this->unk7F = 0;
            D_089CBBEC->unk5E8 |= 4;
            this->unk30 &= ~8;
            switch (tbl[this->unk37]) {
            case 0:
                func_088D897C((UnkObj_A *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
                this->unk30 |= 2;
                this->func_09ADFB30_lobby_task(0);
                break;
            case 1:
                this->unk30 |= 4;
                D_089CBBEC->unk5FC = 0x2A;
                this->unk7F = 0x13;
                if (this->func_09AEC338_lobby_task(&this->unk7F, 1) == 0) {
                    this->unk7F = 0;
                    D_089CBBEC->unk5FC = 0x21;
                }
                this->func_09AE8F50_lobby_task(this->unk7F);
                break;
            case 2:
                this->unk30 |= 4;
                D_089CBBEC->unk5FC = 0x1C;
                this->func_09AE8F50_lobby_task(this->unk7F);
                break;
            case 3:
                this->unk30 |= 4;
                D_089CBBEC->unk5FC = 0x27;
                this->func_09AE8F50_lobby_task(this->unk7F);
                break;
            case 4:
                this->unk65 = 0;
                this->unk66 = 0;
                D_089CBBEC->unk5E8 &= ~4;
                break;
            case 5:
                this->unk65 = 0;
                this->unk66 = 0;
                D_089CBBEC->unk5E8 &= ~4;
                break;
            }
            ret = 0;
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 1:
        switch (D_09B0ADD0_lobby_task[kind][this->unk37]) {
        case 0:
            ret = this->func_09ADFB30_lobby_task(pad);
            break;
        case 1:
            ret = func_09AE10C8_lobby_task(this, pad);
            break;
        case 2:
            ret = func_09AE0250_lobby_task(this, pad);
            break;
        case 3:
            ret = func_09AE1440_lobby_task(this, pad);
            break;
        case 4:
            ret = func_09AE18D8_lobby_task(this, pad);
            break;
        case 5:
            ret = func_09AE1D58_lobby_task(this, pad);
            break;
        }
        if (ret & 0x2000) {
            D_089CBBEC->unk5E8 &= ~4;
            ret &= 0xDFFF;
            this->unk39 = 0;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            this->unk30 &= ~2;
            this->unk30 &= ~4;
        }
        break;
    }
    return ret;
}

}
