/* unit_09AE2C00: module lobby_task (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE2C00_lobby_task.
 *
 * One step of the box sort: picks two slots and swaps their contents
 * (item pairs on the first page, equipment records on the second).
 */
#include "unk_box.h"
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62D8C *D_08A62D8C;

extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

u16 Unk09B22D70_A888::func_09AE2C00_lobby_task(u16 arg1) {
    D_089CBBEC->unk5FC = this->unk37 + 0x14;
    switch (this->unk39) {
    case 0:
        func_0881C2E4(D_089CBBEC, &this->unk37, arg1, 2);
        if (arg1 & 0x4000) {
            if (this->unk34 != 0 && this->unk37 == 1) {
                D_089CBBEC->unk5E8 &= ~4;
                func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
            } else {
                this->unk5D = 0;
                this->unk39++;
                this->unk3A = 0;
                arg1 = 0;
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            }
        } else {
            D_089CBBEC->unk5E8 &= ~4;
        }
        break;
    case 1:
        arg1 = this->func_09AEC4B0_lobby_task(arg1, this->unk37);
        if (this->unk5F != 0) {
            this->unk3A = 0;
        } else {
            switch (this->unk3A) {
            case 0:
                arg1 = this->func_09AE8438_lobby_task(arg1);
                if (arg1 & 0x2000) {
                    D_089CBBEC->unk5E8 &= ~4;
                    arg1 = 0;
                    this->unk39 = 0;
                } else if (arg1 & 0x4000) {
                    this->unk44 = this->unk40[this->unk37];
                    this->unk3A++;
                    func_08883988(D_08A62D8C, 1, 0x8A, 0, 0, 0, 0, 0, 0);
                }
                break;
            case 1:
                arg1 = this->func_09AE8438_lobby_task(arg1);
                if (arg1 & 0x2000) {
                    this->unk3A = 0;
                    arg1 = 0;
                } else if (arg1 & 0x4000) {
                    if (this->unk40[this->unk37] != this->unk44) {
                        Unk089CC438_4A0 *rec = &D_089CC438->unk4A0;
                        if (this->unk37 == 0) {
                            Unk089CC438_390 t;
                            t = rec->unk2F88[this->unk40[this->unk37]];
                            rec->unk2F88[this->unk40[this->unk37]] = rec->unk2F88[this->unk44];
                            rec->unk2F88[this->unk44] = t;
                        } else {
                            Unk089CC438_4C0 t;
                            t = rec->unkA8[this->unk40[this->unk37]];
                            rec->unkA8[this->unk40[this->unk37]] = rec->unkA8[this->unk44];
                            rec->unkA8[this->unk44] = t;
                            this->func_09AEA800_lobby_task(this->unk44, this->unk40[this->unk37]);
                        }
                        this->unk3A = 0;
                        func_08883988(D_08A62D8C, 1, 0x8B, 0, 0, 0, 0, 0, 0);
                    } else {
                        func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                    }
                }
                break;
            }
        }
        break;
    }
    return arg1;
}

}
