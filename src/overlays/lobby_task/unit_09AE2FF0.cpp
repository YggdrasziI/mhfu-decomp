/* unit_09AE2FF0: module lobby_task (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE2FF0_lobby_task.
 *
 * One step of the box sale: picks a slot, asks the quantity, confirms and
 * pays the price of the sold item or equipment.
 */
#include "unk_box.h"
#include "unk_types_boot.h"
#include "unk_empty.h"
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma opt_rebuildconditionals off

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
extern Unk08A62C54 *D_08A62C54;
extern Unk0899D198 D_0899D198[];

extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern void func_0884FBA4(Unk089CC438 *, u32);
extern s32 func_088507F4(Unk089CC438 *, u16);
extern s32 func_0885DD38(Unk08A62C54 *, Unk089CC438_4C0 *);
extern s32 func_0885E718(Unk08A62C54 *, Unk089CC438_4C0 *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern u8 func_09AE7F08_lobby_task(Unk09B22D70_A888 *, Unk089CC438_390 *);

static inline u8 has_kind(Unk089CC438_4C0 *e) {
    if (func_0885E718(D_08A62C54, e) == 0) {
        return 0;
    }
    return 1;
}

u16 Unk09B22D70_A888::func_09AE2FF0_lobby_task(u16 arg1) {
    Unk089CC438_4A0 *rec = &D_089CC438->unk4A0;
    u8 ok;
    s8 r;

    switch (this->unk39) {
    case 0:
        func_0881C2E4(D_089CBBEC, &this->unk37, arg1, 2);
        if (arg1 & 0x4000) {
            if (this->unk37 == 0) {
                D_089CBBEC->unk5FC = 0x16;
            } else if (this->unk34 != 0) {
                D_089CBBEC->unk5E8 &= ~4;
                func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                break;
            } else {
                D_089CBBEC->unk5FC = 0x17;
            }
            this->unk5C = -1;
            this->unk39++;
            this->unk3A = 0;
            arg1 = 0;
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        } else {
            D_089CBBEC->unk5E8 &= ~4;
        }
        break;
    case 1:
        switch (this->unk3A) {
        case 0:
            if (this->unk5C >= 0) {
                if (arg1 & 0x4000) {
                    this->unk5C = -1;
                    this->unk5E = 0xFF;
                    arg1 = 0;
                    func_08883988(D_08A62D8C, 0, 9, 0, 0, 0, 0, 0, 0);
                } else {
                    this->unk5E++;
                    D_089CBBEC->unk5FC = this->unk5C;
                    return 0;
                }
            }
            arg1 = this->func_09AEC4B0_lobby_task(arg1, this->unk37);
            if (this->unk5F != 0) {
                break;
            }
            arg1 = this->func_09AE8438_lobby_task(arg1);
            if (arg1 & 0x2000) {
                D_089CBBEC->unk5E8 &= ~4;
                arg1 = 0;
                this->unk39 = 0;
                break;
            }
            if (this->unk37 == 0) {
                D_089CBBEC->unk5FC = 0x16;
            } else {
                D_089CBBEC->unk5FC = 0x17;
            }
            if (arg1 & 0x4000) {
                if (this->unk37 == 0) {
                    ok = this->func_09AE7E30_lobby_task(this->unk40[0]);
                    if (ok == 1) {
                        if ((u8)func_09AE7F08_lobby_task(this, 0) == 0) {
                            D_089CBBEC->unk5FC = 0x19;
                            this->unk3A = 2;
                            this->unk47 = 0;
                            this->unk48 = D_0899D198[rec->unk2F88[this->unk40[0]].unk0].unk10;
                        } else {
                            this->unk58 = 1;
                            D_089CBBEC->unk5FC = 0x18;
                            this->unk3A = 1;
                        }
                    }
                } else {
                    r = this->func_09AE8718_lobby_task(this->unk40[1]);
                    if (r > 0) {
                        Unk089CC438_4C0 *e = &rec->unkA8[this->unk40[1]];
                        D_089CBBEC->unk5FC = 0x19;
                        this->unk3A = 2;
                        this->unk47 = has_kind(e);
                        this->unk48 = func_0885DD38(D_08A62C54, &rec->unkA8[this->unk40[1]]);
                        ok = 1;
                    } else {
                        ok = 0;
                        if (r == 0) {
                            this->unk5C = 0x1A;
                        }
                    }
                }
                if (ok == 1) {
                    this->unk5D = 0;
                    this->unk58 = 1;
                    this->unk57 = 0;
                    func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                } else {
                    func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                }
            }
            break;
        case 1:
            if (arg1 & 0x2000) {
                D_089CBBEC->unk5FC = 0x16;
                this->unk3A = 0;
                arg1 = 0;
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                break;
            }
            D_089CBBEC->unk5FC = 0x18;
            this->func_09AE7F70_lobby_task(arg1, 3);
            if (!(arg1 & 0x4000)) {
                break;
            }
            arg1 = 0;
            this->unk48 = this->unk58 * D_0899D198[rec->unk2F88[this->unk40[this->unk37]].unk0].unk10;
            this->unk3A++;
            this->unk47 = 0;
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        case 2:
            if (arg1 & 0x2000) {
                if (this->unk37 == 0 && (u8)func_09AE7F08_lobby_task(this, 0) == 1) {
                    D_089CBBEC->unk5FC = 0x18;
                    this->unk3A = 1;
                } else {
                    D_089CBBEC->unk5FC = this->unk37 + 0x16;
                    this->unk3A = 0;
                }
                arg1 = 0;
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                break;
            }
            D_089CBBEC->unk5FC = 0x19;
            this->func_09AE6F28_lobby_task(arg1, 0);
            if (arg1 & 0x4000) {
                if (this->unk47 != 0) {
                    if (this->unk37 == 0 && (u8)func_09AE7F08_lobby_task(this, 0) == 1) {
                        D_089CBBEC->unk5FC = 0x18;
                        this->unk3A = 1;
                    } else {
                        D_089CBBEC->unk5FC = this->unk37 + 0x16;
                        this->unk3A = 0;
                    }
                    func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                } else {
                    if (this->unk37 == 0) {
                        if (D_0899D198[rec->unk2F88[this->unk40[this->unk37]].unk0].unk3 == 0xFF) {
                            rec->unk2F88[this->unk40[this->unk37]].unk0 = 0;
                            rec->unk2F88[this->unk40[this->unk37]].unk2 = 0;
                        } else {
                            rec->unk2F88[this->unk40[this->unk37]].unk2 -= this->unk58;
                            if (rec->unk2F88[this->unk40[this->unk37]].unk2 == 0) {
                                rec->unk2F88[this->unk40[this->unk37]].unk0 = 0;
                            }
                        }
                    } else {
                        this->func_09AEA948_lobby_task(this->unk40[this->unk37], 0);
                        func_088507F4(D_089CC438, this->unk40[this->unk37]);
                    }
                    func_0884FBA4(D_089CC438, this->unk48);
                    D_089CBBEC->unk5FC = this->unk37 + 0x16;
                    this->unk3A = 0;
                    func_08883988(D_08A62D8C, 0, 0x24, 0, 0, 0, 0, 0, 0);
                }
            }
            break;
        }
        break;
    }
    return arg1;
}

}
