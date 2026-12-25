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

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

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
extern u8 func_0885B718(Unk08A62C50 *, char *, s32, s32);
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
extern u8 func_09ADF5B8_lobby_task(Unk09B22D70_A888 *, u16, u16);
extern void func_09AE6F28_lobby_task(Unk09B22D70_A888 *, u16, u8);
extern void func_09AE7AA8_lobby_task(Unk09B22D70_A888 *, u16 *, u16, s8);
extern u16 func_09AEC4B0_lobby_task(Unk09B22D70_A888 *, u16, u8);

/* Item combining menu: first item, second item, confirmation, result. */
u16 func_09ADEB30_lobby_task(Unk09B22D70_A888 *m, u16 pad) {
    Unk089CC438 *g = D_089CC438;
    Unk089CC438_4A0 *box = &g->unk4A0;
    Unk088CE05C *pl = func_088DCEBC(D_09A4F0C4, g->unk28);

    D_089CBBEC->unk5E8 &= ~4;
    switch (m->unk39) {
    case 0:
        D_089CBBEC->unk5FC = 1;
        m->unk94 = 0;
        m->unk8A = m->unk8E = 0xFFFF;
        m->unk39 = 1;
        break;
    case 1:
        D_089CBBEC->unk5FC = 1;
        pad = func_09AEC4B0_lobby_task((Unk09B22D70_A888 *)m, pad, 0);
        if (m->unk5F != 0) {
            D_089CBBEC->unk5FC = 0x1B;
            m->unk94 = 1;
            break;
        }
        if (pad & 0x2000) {
            break;
        }
        func_09AE7AA8_lobby_task((Unk09B22D70_A888 *)m, &m->unk40[0], pad, 0);
        if (pad & 0x4000) {
            if (func_09ADF4F8_lobby_task(m->unk40[0], box->unk2F88[m->unk40[0]].unk0, 0) == 1) {
                m->unk88 = m->unk40[0];
                m->unk8A = box->unk2F88[m->unk40[0]].unk0;
                m->unk39 = 2;
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            } else {
                func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
            }
        }
        break;
    case 2:
        D_089CBBEC->unk5FC = 1;
        pad = func_09AEC4B0_lobby_task((Unk09B22D70_A888 *)m, pad, 0);
        if (m->unk5F != 0) {
            D_089CBBEC->unk5FC = 0x1B;
            m->unk94 = 1;
            break;
        }
        if (pad & 0x2000) {
            m->unk94 = 0;
            m->unk8A = 0xFFFF;
            m->unk39 = 1;
            pad = 0;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            break;
        }
        func_09AE7AA8_lobby_task((Unk09B22D70_A888 *)m, &m->unk40[0], pad, 0);
        if (pad & 0x4000) {
            if (func_09ADF4F8_lobby_task(m->unk40[0], box->unk2F88[m->unk40[0]].unk0, 0) == 1 &&
                func_09ADF5B8_lobby_task((Unk09B22D70_A888 *)m, m->unk8A, box->unk2F88[m->unk40[0]].unk0) == 1) {
                m->unk8C = m->unk40[0];
                m->unk8E = box->unk2F88[m->unk40[0]].unk0;
                m->unk47 = 0;
                if (m->unk98 == 1) {
                    D_089CBBEC->unk5FC = 9;
                } else {
                    D_089CBBEC->unk5FC = m->unk96 + 0x18;
                }
                if (func_0885C498(D_08A62C50, *(u16 *)(m->unk90 + 2)) <= 0) {
                    D_089CBBEC->unk5FC = 2;
                    m->unk9F = 2;
                } else {
                    m->unk9F = 0;
                }
                m->unk39 = 3;
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            } else {
                func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
            }
        }
        break;
    case 3:
        func_09AE6F28_lobby_task((Unk09B22D70_A888 *)m, pad, 1);
        func_09AE7AA8_lobby_task((Unk09B22D70_A888 *)m, &m->unk40[0], pad & ~0xF0, 0);
        m->unk9F = 0;
        if (func_0885BD0C(D_08A62C50, m->unk8A) == 0xFFFF) {
            m->unk88 = func_0885BD0C(D_08A62C50, m->unk8A);
            D_089CBBEC->unk5FC = 0xB;
            m->unk9F = 1;
        }
        if (func_0885BD0C(D_08A62C50, m->unk8E) == 0xFFFF) {
            m->unk8C = func_0885BD0C(D_08A62C50, m->unk8E);
            D_089CBBEC->unk5FC = 0xB;
            m->unk9F = 1;
        }
        if (func_0885C498(D_08A62C50, *(u16 *)(m->unk90 + 2)) <= 0) {
            D_089CBBEC->unk5FC = 2;
            m->unk9F = 2;
        }
        if (pad & 0x2000) {
            D_089CBBEC->unk5FC = 1;
            pad = 0;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            if (m->unk9F != 0) {
                m->unk94 = 0;
                m->unk8A = m->unk8E = 0xFFFF;
                m->unk39 = 1;
            } else {
                m->unk94 = 0;
                m->unk8E = 0xFFFF;
                m->unk39 = 2;
            }
        } else if ((pad & 0x4000) && m->unk47 == 1) {
            D_089CBBEC->unk5FC = 1;
            pad = 0;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            m->unk94 = 0;
            m->unk8A = m->unk8E = 0xFFFF;
            m->unk39 = 1;
        } else if ((D_08A62C74 & 0x4000) && m->unk47 == 0 && m->unk60 == 1) {
            if (m->unk9F != 0) {
                func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                break;
            }
            if (m->unk98 == 0) {
                m->unk9C = 1;
            } else {
                m->unk9C = 0x1E;
                func_08829EF8(D_089CBBEC, 0);
            }
            m->unk9A = func_0885B82C(D_08A62C50, &m->unk9E, (char *)pl, m->unk8A, m->unk8E, 1);
            if (m->unk94 == 1) {
                func_0885BB00(D_08A62C50, m->unk8A, 1, 0xFFFF);
                func_0885BB00(D_08A62C50, m->unk8E, 1, 0xFFFF);
            } else {
                func_0885BB00(D_08A62C50, m->unk8A, 1, m->unk88);
                func_0885BB00(D_08A62C50, m->unk8E, 1, m->unk8C);
            }
            m->unk39 = 4;
            pad = 0;
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 4:
        pad &= 0xDFF7;
        if (--m->unk9C > 0) {
            break;
        }
        if (m->unk9A > 0) {
            func_0885C0F0(D_08A62C50, m->unk90);
            m->unk96 = m->unk9A;
            func_08829EF8(D_089CBBEC, 1);
        } else {
            m->unk9A = 0x9B;
            m->unk9E = 1;
            func_08829EF8(D_089CBBEC, 2);
        }
        if (func_0885BD0C(D_08A62C50, m->unk8A) == 0xFFFF) {
            m->unk88 = 0xFFFF;
            m->unk9F = 1;
            D_089CBBEC->unk5FC = 0xA;
        }
        if (func_0885BD0C(D_08A62C50, m->unk8E) == 0xFFFF) {
            m->unk8C = 0xFFFF;
            m->unk9F = 1;
            D_089CBBEC->unk5FC = 0xA;
        }
        D_089CBBEC->unk5FC = m->unk9A + 0x18;
        m->unk39 = 5;
        /* fallthrough */
    case 5:
        if (func_08853ABC(D_089CC438, m->unk9A, m->unk9E, 0xFFFF) != 0) {
            func_08830728(D_089CBBEC, 1, 3, m->unk9A);
        }
        if (m->unk98 == 1) {
            if (m->unk9A != 0x9B) {
                func_088860A0(D_08A62D90, m->unk9A);
            } else {
                func_08885E3C(D_08A62D90, 0x18F9);
            }
            m->unk9C = 0x1E;
        } else {
            m->unk9C = 1;
        }
        m->unk39 = 6;
        break;
    case 6:
        if (m->unk9C != 0) {
            m->unk9C--;
        } else if ((pad & 0xF3F0) || ((D_08A62C74 & 0x4000) && m->unk60 == 1)) {
            if (func_0885B718(D_08A62C50, m->unk90, 0, 1) == 1) {
                m->unk98 = 0;
                D_089CBBEC->unk5FC = m->unk96 + 0x18;
            } else {
                m->unk98 = 1;
                D_089CBBEC->unk5FC = 9;
            }
            m->unk39 = 3;
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        }
        pad &= 0xDFFF;
        break;
    }
    return pad;
}
