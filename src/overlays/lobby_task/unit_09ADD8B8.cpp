/* unit_09ADD8B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADD8B8_lobby_task.
 */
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

typedef struct {
    char pad0[0x39];
    u8 step;     /* 0x39 */
    u8 back;     /* 0x3A */
    char pad3B[5];
    u16 cur;     /* 0x40 */
    char pad42[4];
    u8 slot;     /* 0x46 */
    u8 no;       /* 0x47 */
    char pad48[0x57 - 0x48];
    u8 unk57;    /* 0x57 */
    s16 num;     /* 0x58 */
    u8 pad5A[2];
    s8 help;     /* 0x5C */
    u8 unk5D;    /* 0x5D */
    u8 unk5E;    /* 0x5E */
    u8 sort;     /* 0x5F */
    u8 unk60;    /* 0x60 */
    char pad61[0x88 - 0x61];
    u16 slotA;   /* 0x88 */
    u16 idA;     /* 0x8A */
    u16 slotB;   /* 0x8C */
    u16 idB;     /* 0x8E */
    char *recipe; /* 0x90 */
    u8 unk94;    /* 0x94 */
    s16 result;  /* 0x96 */
    u8 unknown;  /* 0x98 */
    s16 made;    /* 0x9A */
    s16 timer;   /* 0x9C */
    u8 count;    /* 0x9E */
    u8 error;    /* 0x9F */
} Menu;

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
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09AE6F28_lobby_task(Menu *, u16, u8);
extern void func_09AE7AA8_lobby_task(Menu *, u16 *, u16, s8);
extern u8 func_09AE7E30_lobby_task(Menu *, u16);
extern u8 func_09AE7E80_lobby_task(Menu *);
extern u8 func_09AE7F08_lobby_task(Menu *, s32);
extern void func_09AE7F70_lobby_task(Menu *, u16, u8);
extern u16 func_09AEC4B0_lobby_task(Menu *, u16, u8);

u16 func_09ADD8B8_lobby_task(Menu *m, u16 pad);
}

/* Item box to pouch menu: item, pouch slot, quantity, exchange, end message. */
u16 func_09ADD8B8_lobby_task(Menu *m, u16 pad) {
    Unk089CC438_4A0 *box = &D_089CC438->unk4A0;
    u32 i;
    u16 id;

    switch (m->step) {
    case 0:
        pad = func_09AEC4B0_lobby_task(m, pad, 0);
        if (m->sort != 0) {
            break;
        }
        D_089CBBEC->unk5FC = 3;
        if (m->unk5D != 0) {
            if (pad & 0xA000) {
                m->unk5D = 0;
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            }
            pad &= 0xDFFF;
        } else if (pad & 0x8000) {
            m->unk5D = 1;
            func_08883988(D_08A62D8C, 0, 9, 0, 0, 0, 0, 0, 0);
        }
        func_09AE7AA8_lobby_task(m, &m->cur, pad, 0);
        if (!(pad & 0x4000)) {
            break;
        }
        pad = 0;
        if (func_09AE7E30_lobby_task(m, m->cur) == 0) {
            func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
            break;
        }
        m->unk5D = 0;
        for (m->slot = 0; m->slot < 24; m->slot++) {
            if (box->unk3F28[m->slot].unk0 == box->unk2F88[m->cur].unk0) {
                break;
            }
        }
        if (m->slot < 24) {
            if (!(D_0899D19B[box->unk3F28[m->slot].unk0][0] != 0xFF && D_0899D19B[box->unk3F28[m->slot].unk0][0] > box->unk3F28[m->slot].unk2)) {
                D_089CBBEC->unk5FC = m->help = 6;
                m->step = 4;
                func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
            } else if (func_09AE7E80_lobby_task(m) == 0) {
                box->unk3F28[m->slot].unk2++;
                box->unk2F88[m->cur].unk2--;
                if (box->unk2F88[m->cur].unk2 == 0) {
                    box->unk2F88[m->cur].unk0 = 0;
                }
                D_089CBBEC->unk5FC = m->help = 7;
                m->step = 4;
                func_088D893C((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
                func_08883988(D_08A62D8C, 1, 0x88, 0, 0, 0, 0, 0, 0);
            } else {
                D_089CBBEC->unk5FC = 5;
                m->num = 1;
                m->unk57 = 0;
                m->step = 2;
                m->back = 0;
                m->help = 3;
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            }
            break;
        }
        m->slot = 0;
        for (i = 0; i < 24; i++) {
            if (box->unk3F28[i].unk0 == 0) {
                m->slot = i;
                break;
            }
        }
        m->step = 1;
        func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        /* fallthrough */
    case 1:
        D_089CBBEC->unk5FC = 0x1B;
        if (m->sort != 0) {
            if (pad & 0x2000) {
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            } else if (pad & 0x4000) {
                if (m->no == 0) {
                    func_088292AC(D_089CBBEC, 1);
                    func_088D893C((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
                    func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                    m->slot = (s32)m->slot % 8;
                } else {
                    func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                }
            } else {
                func_09AE6F28_lobby_task(m, pad, 0);
                break;
            }
            m->sort = 0;
            pad = 0;
        } else if (pad & 1) {
            m->sort = 1;
            m->no = 0;
            m->unk5D = 0;
            pad = 0;
            func_08883988(D_08A62D8C, 0, 0xF, 0, 0, 0, 0, 0, 0);
            break;
        }
        if (m->unk5D != 0) {
            if (pad & 0xA000) {
                Unk089CC438_390 *p = box->unk3F28 + m->slot;
                u16 n = p->unk0;
                ItemInfo *info = &D_0899D198[n];

                if (n != 0 && info->unk16 != 0) {
                    s8 *flag = &D_089CBBEC->unk5FF;

                    if (*flag == 0) {
                        if (pad & 0x8000) {
                            *flag = 1;
                            func_08883988(D_08A62D8C, 0, 9, 0, 0, 0, 0, 0, 0);
                        } else {
                            m->unk5D = 0;
                            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                        }
                    } else {
                        *flag = 0;
                        func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                        if (pad & 0x8000) {
                            m->unk5D = 0;
                        }
                    }
                } else {
                    m->unk5D = 0;
                    func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                }
            }
            pad &= 0xDFFF;
        } else if (pad & 0x2000) {
            D_089CBBEC->unk5FC = 3;
            m->step = 0;
            pad = 0;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            break;
        } else if (pad & 0x8000) {
            m->unk5D = 1;
            func_08883988(D_08A62D8C, 0, 9, 0, 0, 0, 0, 0, 0);
        }
        D_089CBBEC->unk5FC = 4;
        func_0881C098(D_089CBBEC, &m->slot, pad, 24);
        if (box->unk3F28[m->slot].unk0 != 0) {
            if (D_0899D19B[box->unk3F28[m->slot].unk0][0] == 0xFF) {
                if (func_0885C498(D_08A62C50, box->unk3F28[m->slot].unk0) == 0) {
                    D_089CBBEC->unk5FC = 2;
                }
            } else if (func_0885C3DC(D_08A62C50, box->unk3F28[m->slot].unk0) < box->unk3F28[m->slot].unk2) {
                D_089CBBEC->unk5FC = 2;
            }
        }
        if (!(pad & 0x4000)) {
            break;
        }
        m->unk5D = 0;
        if (D_089CBBEC->unk5FC == 2) {
            D_089CBBEC->unk5FF = 0;
            func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
            break;
        }
        if (func_09AE7F08_lobby_task(m, 0) == 0 || D_0899D19B[box->unk2F88[m->cur].unk0][0] == 1) {
            if (box->unk3F28[m->slot].unk0 != 0) {
                m->num = 1;
                D_089CBBEC->unk5FC = 8;
                m->step = 3;
                m->no = 0;
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            } else {
                if (D_0899D19B[box->unk2F88[m->cur].unk0][0] == 1) {
                    box->unk3F28[m->slot].unk0 = box->unk2F88[m->cur].unk0;
                    box->unk3F28[m->slot].unk2 = 1;
                    box->unk2F88[m->cur].unk2--;
                    if (box->unk2F88[m->cur].unk2 == 0) {
                        box->unk2F88[m->cur].unk0 = 0;
                    }
                } else {
                    box->unk3F28[m->slot].unk0 = box->unk2F88[m->cur].unk0;
                    box->unk3F28[m->slot].unk2 = box->unk2F88[m->cur].unk2;
                    box->unk2F88[m->cur].unk2 = 0;
                    box->unk2F88[m->cur].unk0 = 0;
                }
                D_089CBBEC->unk5FC = m->help = 7;
                m->step = 4;
                func_088D893C((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
                func_08883988(D_08A62D8C, 1, 0x88, 0, 0, 0, 0, 0, 0);
            }
            break;
        }
        m->num = 1;
        m->unk57 = 0;
        m->step = 2;
        pad = 0;
        func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        m->back = 1;
        m->help = 4;
        /* fallthrough */
    case 2:
        if (pad & 0x2000) {
            D_089CBBEC->unk5FC = m->help;
            m->step = m->back;
            pad = 0;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        } else if (pad & 0x4000) {
            if (box->unk3F28[m->slot].unk0 != 0) {
                if (box->unk3F28[m->slot].unk0 == box->unk2F88[m->cur].unk0) {
                    box->unk3F28[m->slot].unk2 += m->num;
                    box->unk2F88[m->cur].unk2 -= m->num;
                    if (box->unk2F88[m->cur].unk2 == 0) {
                        box->unk2F88[m->cur].unk0 = 0;
                    }
                    D_089CBBEC->unk5FC = m->help = 7;
                    m->step = 4;
                    func_088D893C((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
                    func_08883988(D_08A62D8C, 1, 0x88, 0, 0, 0, 0, 0, 0);
                } else {
                    D_089CBBEC->unk5FC = 8;
                    m->step = 3;
                    m->no = 0;
                    func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                }
            } else {
                box->unk3F28[m->slot].unk0 = box->unk2F88[m->cur].unk0;
                box->unk3F28[m->slot].unk2 += m->num;
                box->unk2F88[m->cur].unk2 -= m->num;
                if (box->unk2F88[m->cur].unk2 == 0) {
                    box->unk2F88[m->cur].unk0 = 0;
                }
                D_089CBBEC->unk5FC = m->help = 7;
                m->step = 4;
                func_088D893C((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
                func_08883988(D_08A62D8C, 1, 0x88, 0, 0, 0, 0, 0, 0);
            }
        } else {
            D_089CBBEC->unk5FC = 5;
            func_09AE7F70_lobby_task(m, pad, m->back);
        }
        break;
    case 3:
        if (pad & 0x2000) {
            D_089CBBEC->unk5FC = 4;
            m->step = 1;
            pad = 0;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            break;
        }
        if (pad & 0x4000) {
            pad = 0;
            if (m->no != 0) {
                D_089CBBEC->unk5FC = 4;
                m->step = 1;
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                break;
            }
            Unk089CC438_390 old = box->unk3F28[m->slot];
            if (m->num < box->unk2F88[m->cur].unk2 && D_0899D19B[box->unk2F88[m->cur].unk0][0] != 0xFF) {
                box->unk3F28[m->slot] = box->unk2F88[m->cur];
                box->unk3F28[m->slot].unk2 = m->num;
                box->unk2F88[m->cur].unk2 -= m->num;
                func_08853ABC(D_089CC438, old.unk0, old.unk2, 0xFFFF);
            } else {
                box->unk3F28[m->slot] = box->unk2F88[m->cur];
                box->unk2F88[m->cur].unk0 = 0;
                box->unk2F88[m->cur].unk2 = 0;
                func_08853ABC(D_089CC438, old.unk0, old.unk2, 0xFFFF);
            }
            m->help = 7;
            m->step = 4;
            func_088D893C((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
            func_08883988(D_08A62D8C, 1, 0x88, 0, 0, 0, 0, 0, 0);
        } else {
            D_089CBBEC->unk5FC = 8;
            func_09AE6F28_lobby_task(m, pad, 0);
            break;
        }
        /* fallthrough */
    case 4:
        D_089CBBEC->unk5FC = 0x1B;
        if (m->sort != 0) {
            if (pad & 0x2000) {
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            } else if (pad & 0x4000) {
                if (m->no == 0) {
                    id = box->unk3F28[m->slot].unk0;
                    func_088292AC(D_089CBBEC, 1);
                    func_088D893C((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
                    func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                    for (m->slot = 0; m->slot < 24; m->slot++) {
                        if (box->unk3F28[m->slot].unk0 == id) {
                            break;
                        }
                    }
                    if (m->slot >= 24) {
                        m->slot = 0;
                    }
                } else {
                    func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                }
            } else {
                func_09AE6F28_lobby_task(m, pad, 0);
                break;
            }
            m->sort = 0;
            pad = 0;
        } else if (pad & 1) {
            m->sort = 1;
            m->no = 0;
            m->unk5D = 0;
            m->unk5E = 0xFF;
            pad = 0;
            func_08883988(D_08A62D8C, 0, 0xF, 0, 0, 0, 0, 0, 0);
            break;
        }
        D_089CBBEC->unk5FC = m->help;
        m->unk5E++;
        if (pad & 0x6000) {
            m->step = 0;
            m->unk5E = 0xFF;
            func_08883988(D_08A62D8C, 0, 9, 0, 0, 0, 0, 0, 0);
        }
        pad = 0;
        break;
    }
    return pad;
}
