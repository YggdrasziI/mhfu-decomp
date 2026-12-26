/* unit_09ADD8B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADD8B8_lobby_task.
 */
#include "unk_box.h"
#include "unk_empty.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

/* Item data, 0x18 bytes each. */
typedef struct {
    char pad0[3];
    u8 max;      /* 0x3 */
    char pad4[0x12];
    u16 unk16;   /* 0x16 */
} ItemInfo;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62C50 *D_08A62C50;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F0C4 *D_09A4F0C4;
extern ItemInfo D_0899D198[];
extern u8 D_0899D19B[][24];

extern void func_0881C098(Unk089CBBEC *, u8 *, u16, u8);
extern void func_088292AC(Unk089CBBEC *, u8);
extern u16 func_08853ABC(Unk089CC438 *, u16, u16, u16);
extern s32 func_0885C3DC(Unk08A62C50 *, u16);
extern s32 func_0885C498(Unk08A62C50 *, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_088D893C(char *);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_09AE7E80_lobby_task(Unk09B22D70_A888 *);
extern u8 func_09AE7F08_lobby_task(Unk09B22D70_A888 *, Unk089CC438_390 *);

}

/* Item box to pouch menu: item, pouch slot, quantity, exchange, end message. */
u16 Unk09B22D70_A888::func_09ADD8B8_lobby_task(u16 pad) {
    Unk089CC438_4A0 *box = &D_089CC438->unk4A0;
    u32 i;
    u16 id;

    switch (this->unk39) {
    case 0:
        pad = this->func_09AEC4B0_lobby_task(pad, 0);
        if (this->unk5F != 0) {
            break;
        }
        D_089CBBEC->unk5FC = 3;
        if (this->unk5D != 0) {
            if (pad & 0xA000) {
                this->unk5D = 0;
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            }
            pad &= 0xDFFF;
        } else if (pad & 0x8000) {
            this->unk5D = 1;
            func_08883988(D_08A62D8C, 0, 9, 0, 0, 0, 0, 0, 0);
        }
        this->func_09AE7AA8_lobby_task(&this->unk40[0], pad, 0);
        if (!(pad & 0x4000)) {
            break;
        }
        pad = 0;
        if (this->func_09AE7E30_lobby_task(this->unk40[0]) == 0) {
            func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
            break;
        }
        this->unk5D = 0;
        for (this->unk46 = 0; this->unk46 < 24; this->unk46++) {
            if (box->unk3F28[this->unk46].unk0 == box->unk2F88[this->unk40[0]].unk0) {
                break;
            }
        }
        if (this->unk46 < 24) {
            if (!(D_0899D19B[box->unk3F28[this->unk46].unk0][0] != 0xFF && D_0899D19B[box->unk3F28[this->unk46].unk0][0] > box->unk3F28[this->unk46].unk2)) {
                D_089CBBEC->unk5FC = this->unk5C = 6;
                this->unk39 = 4;
                func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
            } else if (func_09AE7E80_lobby_task(this) == 0) {
                box->unk3F28[this->unk46].unk2++;
                box->unk2F88[this->unk40[0]].unk2--;
                if (box->unk2F88[this->unk40[0]].unk2 == 0) {
                    box->unk2F88[this->unk40[0]].unk0 = 0;
                }
                D_089CBBEC->unk5FC = this->unk5C = 7;
                this->unk39 = 4;
                func_088D893C((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
                func_08883988(D_08A62D8C, 1, 0x88, 0, 0, 0, 0, 0, 0);
            } else {
                D_089CBBEC->unk5FC = 5;
                this->unk58 = 1;
                this->unk57 = 0;
                this->unk39 = 2;
                this->unk3A = 0;
                this->unk5C = 3;
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            }
            break;
        }
        this->unk46 = 0;
        for (i = 0; i < 24; i++) {
            if (box->unk3F28[i].unk0 == 0) {
                this->unk46 = i;
                break;
            }
        }
        this->unk39 = 1;
        func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        /* fallthrough */
    case 1:
        D_089CBBEC->unk5FC = 0x1B;
        if (this->unk5F != 0) {
            if (pad & 0x2000) {
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            } else if (pad & 0x4000) {
                if (this->unk47 == 0) {
                    func_088292AC(D_089CBBEC, 1);
                    func_088D893C((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
                    func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                    this->unk46 = (s32)this->unk46 % 8;
                } else {
                    func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                }
            } else {
                this->func_09AE6F28_lobby_task(pad, 0);
                break;
            }
            this->unk5F = 0;
            pad = 0;
        } else if (pad & 1) {
            this->unk5F = 1;
            this->unk47 = 0;
            this->unk5D = 0;
            pad = 0;
            func_08883988(D_08A62D8C, 0, 0xF, 0, 0, 0, 0, 0, 0);
            break;
        }
        if (this->unk5D != 0) {
            if (pad & 0xA000) {
                Unk089CC438_390 *p = box->unk3F28 + this->unk46;
                u16 n = p->unk0;
                ItemInfo *info = &D_0899D198[n];

                if (n != 0 && info->unk16 != 0) {
                    s8 *flag = &D_089CBBEC->unk5FF;

                    if (*flag == 0) {
                        if (pad & 0x8000) {
                            *flag = 1;
                            func_08883988(D_08A62D8C, 0, 9, 0, 0, 0, 0, 0, 0);
                        } else {
                            this->unk5D = 0;
                            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                        }
                    } else {
                        *flag = 0;
                        func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                        if (pad & 0x8000) {
                            this->unk5D = 0;
                        }
                    }
                } else {
                    this->unk5D = 0;
                    func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                }
            }
            pad &= 0xDFFF;
        } else if (pad & 0x2000) {
            D_089CBBEC->unk5FC = 3;
            this->unk39 = 0;
            pad = 0;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            break;
        } else if (pad & 0x8000) {
            this->unk5D = 1;
            func_08883988(D_08A62D8C, 0, 9, 0, 0, 0, 0, 0, 0);
        }
        D_089CBBEC->unk5FC = 4;
        func_0881C098(D_089CBBEC, &this->unk46, pad, 24);
        if (box->unk3F28[this->unk46].unk0 != 0) {
            if (D_0899D19B[box->unk3F28[this->unk46].unk0][0] == 0xFF) {
                if (func_0885C498(D_08A62C50, box->unk3F28[this->unk46].unk0) == 0) {
                    D_089CBBEC->unk5FC = 2;
                }
            } else if (func_0885C3DC(D_08A62C50, box->unk3F28[this->unk46].unk0) < box->unk3F28[this->unk46].unk2) {
                D_089CBBEC->unk5FC = 2;
            }
        }
        if (!(pad & 0x4000)) {
            break;
        }
        this->unk5D = 0;
        if (D_089CBBEC->unk5FC == 2) {
            D_089CBBEC->unk5FF = 0;
            func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
            break;
        }
        if (func_09AE7F08_lobby_task(this, 0) == 0 || D_0899D19B[box->unk2F88[this->unk40[0]].unk0][0] == 1) {
            if (box->unk3F28[this->unk46].unk0 != 0) {
                this->unk58 = 1;
                D_089CBBEC->unk5FC = 8;
                this->unk39 = 3;
                this->unk47 = 0;
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            } else {
                if (D_0899D19B[box->unk2F88[this->unk40[0]].unk0][0] == 1) {
                    box->unk3F28[this->unk46].unk0 = box->unk2F88[this->unk40[0]].unk0;
                    box->unk3F28[this->unk46].unk2 = 1;
                    box->unk2F88[this->unk40[0]].unk2--;
                    if (box->unk2F88[this->unk40[0]].unk2 == 0) {
                        box->unk2F88[this->unk40[0]].unk0 = 0;
                    }
                } else {
                    box->unk3F28[this->unk46].unk0 = box->unk2F88[this->unk40[0]].unk0;
                    box->unk3F28[this->unk46].unk2 = box->unk2F88[this->unk40[0]].unk2;
                    box->unk2F88[this->unk40[0]].unk2 = 0;
                    box->unk2F88[this->unk40[0]].unk0 = 0;
                }
                D_089CBBEC->unk5FC = this->unk5C = 7;
                this->unk39 = 4;
                func_088D893C((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
                func_08883988(D_08A62D8C, 1, 0x88, 0, 0, 0, 0, 0, 0);
            }
            break;
        }
        this->unk58 = 1;
        this->unk57 = 0;
        this->unk39 = 2;
        pad = 0;
        func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        this->unk3A = 1;
        this->unk5C = 4;
        /* fallthrough */
    case 2:
        if (pad & 0x2000) {
            D_089CBBEC->unk5FC = this->unk5C;
            this->unk39 = this->unk3A;
            pad = 0;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        } else if (pad & 0x4000) {
            if (box->unk3F28[this->unk46].unk0 != 0) {
                if (box->unk3F28[this->unk46].unk0 == box->unk2F88[this->unk40[0]].unk0) {
                    box->unk3F28[this->unk46].unk2 += this->unk58;
                    box->unk2F88[this->unk40[0]].unk2 -= this->unk58;
                    if (box->unk2F88[this->unk40[0]].unk2 == 0) {
                        box->unk2F88[this->unk40[0]].unk0 = 0;
                    }
                    D_089CBBEC->unk5FC = this->unk5C = 7;
                    this->unk39 = 4;
                    func_088D893C((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
                    func_08883988(D_08A62D8C, 1, 0x88, 0, 0, 0, 0, 0, 0);
                } else {
                    D_089CBBEC->unk5FC = 8;
                    this->unk39 = 3;
                    this->unk47 = 0;
                    func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                }
            } else {
                box->unk3F28[this->unk46].unk0 = box->unk2F88[this->unk40[0]].unk0;
                box->unk3F28[this->unk46].unk2 += this->unk58;
                box->unk2F88[this->unk40[0]].unk2 -= this->unk58;
                if (box->unk2F88[this->unk40[0]].unk2 == 0) {
                    box->unk2F88[this->unk40[0]].unk0 = 0;
                }
                D_089CBBEC->unk5FC = this->unk5C = 7;
                this->unk39 = 4;
                func_088D893C((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
                func_08883988(D_08A62D8C, 1, 0x88, 0, 0, 0, 0, 0, 0);
            }
        } else {
            D_089CBBEC->unk5FC = 5;
            this->func_09AE7F70_lobby_task(pad, this->unk3A);
        }
        break;
    case 3:
        if (pad & 0x2000) {
            D_089CBBEC->unk5FC = 4;
            this->unk39 = 1;
            pad = 0;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            break;
        }
        if (pad & 0x4000) {
            pad = 0;
            if (this->unk47 != 0) {
                D_089CBBEC->unk5FC = 4;
                this->unk39 = 1;
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                break;
            }
            Unk089CC438_390 old = box->unk3F28[this->unk46];
            if (this->unk58 < box->unk2F88[this->unk40[0]].unk2 && D_0899D19B[box->unk2F88[this->unk40[0]].unk0][0] != 0xFF) {
                box->unk3F28[this->unk46] = box->unk2F88[this->unk40[0]];
                box->unk3F28[this->unk46].unk2 = this->unk58;
                box->unk2F88[this->unk40[0]].unk2 -= this->unk58;
                func_08853ABC(D_089CC438, old.unk0, old.unk2, 0xFFFF);
            } else {
                box->unk3F28[this->unk46] = box->unk2F88[this->unk40[0]];
                box->unk2F88[this->unk40[0]].unk0 = 0;
                box->unk2F88[this->unk40[0]].unk2 = 0;
                func_08853ABC(D_089CC438, old.unk0, old.unk2, 0xFFFF);
            }
            this->unk5C = 7;
            this->unk39 = 4;
            func_088D893C((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
            func_08883988(D_08A62D8C, 1, 0x88, 0, 0, 0, 0, 0, 0);
        } else {
            D_089CBBEC->unk5FC = 8;
            this->func_09AE6F28_lobby_task(pad, 0);
            break;
        }
        /* fallthrough */
    case 4:
        D_089CBBEC->unk5FC = 0x1B;
        if (this->unk5F != 0) {
            if (pad & 0x2000) {
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            } else if (pad & 0x4000) {
                if (this->unk47 == 0) {
                    id = box->unk3F28[this->unk46].unk0;
                    func_088292AC(D_089CBBEC, 1);
                    func_088D893C((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
                    func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                    for (this->unk46 = 0; this->unk46 < 24; this->unk46++) {
                        if (box->unk3F28[this->unk46].unk0 == id) {
                            break;
                        }
                    }
                    if (this->unk46 >= 24) {
                        this->unk46 = 0;
                    }
                } else {
                    func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                }
            } else {
                this->func_09AE6F28_lobby_task(pad, 0);
                break;
            }
            this->unk5F = 0;
            pad = 0;
        } else if (pad & 1) {
            this->unk5F = 1;
            this->unk47 = 0;
            this->unk5D = 0;
            this->unk5E = 0xFF;
            pad = 0;
            func_08883988(D_08A62D8C, 0, 0xF, 0, 0, 0, 0, 0, 0);
            break;
        }
        D_089CBBEC->unk5FC = this->unk5C;
        this->unk5E++;
        if (pad & 0x6000) {
            this->unk39 = 0;
            this->unk5E = 0xFF;
            func_08883988(D_08A62D8C, 0, 9, 0, 0, 0, 0, 0, 0);
        }
        pad = 0;
        break;
    }
    return pad;
}
