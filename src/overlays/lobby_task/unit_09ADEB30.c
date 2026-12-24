/* unit_09ADEB30: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADEB30_lobby_task.
 */
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

typedef struct {
    u16 id;
    s16 num;
} Item;

typedef struct {
    char pad0[0x2F88];
    Item item[1000]; /* 0x2F88 */
    Item pouch[24];  /* 0x3F28 */
} Box;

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

typedef struct {
    char pad0[0x5E8];
    u32 flags;   /* 0x5E8 */
    char pad5EC[0x5FC - 0x5EC];
    u16 help;    /* 0x5FC */
    u8 pad5FE;
    s8 unk5FF;   /* 0x5FF */
} Window;

extern Unk089CC438 *D_089CC438;
extern Window *D_089CBBEC;
extern s32 D_08A62C50;
extern s32 D_08A62C74;
extern s32 D_08A62D8C;
extern char *D_08A62D90;
extern s32 D_09A4F0C4;

extern void func_08829EF8(Window *, s32);
extern u8 func_08830728(Window *, s8, s16, s16);
extern u16 func_08853ABC(Unk089CC438 *, u16, u16, u16);
extern u8 func_0885B718(s32, char *, s32, s32);
extern s16 func_0885B82C(s32, u8 *, char *, s16, s16, s32);
extern s16 func_0885BB00(s32, u16, s16, u16);
extern u16 func_0885BD0C(s32, u16);
extern void func_0885C0F0(s32, char *);
extern s32 func_0885C498(s32, s32);
extern s32 func_08883988(s32, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_08885E3C(char *, s16);
extern void func_088860A0(char *, u16);
extern char *func_088DCEBC(s32, s32);
extern u8 func_09ADF4F8_lobby_task(u16, u16, s32);
extern u8 func_09ADF5B8_lobby_task(Menu *, u16, u16);
extern void func_09AE6F28_lobby_task(Menu *, u16, u8);
extern void func_09AE7AA8_lobby_task(Menu *, u16 *, u16, s8);
extern u16 func_09AEC4B0_lobby_task(Menu *, u16, u8);

/* Item combining menu: first item, second item, confirmation, result. */
u16 func_09ADEB30_lobby_task(Menu *m, u16 pad) {
    Unk089CC438 *g = D_089CC438;
    Box *box = (Box *)((char *)g + 0x4A0);
    char *pl = func_088DCEBC(D_09A4F0C4, g->unk28);

    D_089CBBEC->flags &= ~4;
    switch (m->step) {
    case 0:
        D_089CBBEC->help = 1;
        m->unk94 = 0;
        m->idA = m->idB = 0xFFFF;
        m->step = 1;
        break;
    case 1:
        D_089CBBEC->help = 1;
        pad = func_09AEC4B0_lobby_task(m, pad, 0);
        if (m->sort != 0) {
            D_089CBBEC->help = 0x1B;
            m->unk94 = 1;
            break;
        }
        if (pad & 0x2000) {
            break;
        }
        func_09AE7AA8_lobby_task(m, &m->cur, pad, 0);
        if (pad & 0x4000) {
            if (func_09ADF4F8_lobby_task(m->cur, box->item[m->cur].id, 0) == 1) {
                m->slotA = m->cur;
                m->idA = box->item[m->cur].id;
                m->step = 2;
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            } else {
                func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
            }
        }
        break;
    case 2:
        D_089CBBEC->help = 1;
        pad = func_09AEC4B0_lobby_task(m, pad, 0);
        if (m->sort != 0) {
            D_089CBBEC->help = 0x1B;
            m->unk94 = 1;
            break;
        }
        if (pad & 0x2000) {
            m->unk94 = 0;
            m->idA = 0xFFFF;
            m->step = 1;
            pad = 0;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            break;
        }
        func_09AE7AA8_lobby_task(m, &m->cur, pad, 0);
        if (pad & 0x4000) {
            if (func_09ADF4F8_lobby_task(m->cur, box->item[m->cur].id, 0) == 1 &&
                func_09ADF5B8_lobby_task(m, m->idA, box->item[m->cur].id) == 1) {
                m->slotB = m->cur;
                m->idB = box->item[m->cur].id;
                m->no = 0;
                if (m->unknown == 1) {
                    D_089CBBEC->help = 9;
                } else {
                    D_089CBBEC->help = m->result + 0x18;
                }
                if (func_0885C498(D_08A62C50, *(u16 *)(m->recipe + 2)) <= 0) {
                    D_089CBBEC->help = 2;
                    m->error = 2;
                } else {
                    m->error = 0;
                }
                m->step = 3;
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            } else {
                func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
            }
        }
        break;
    case 3:
        func_09AE6F28_lobby_task(m, pad, 1);
        func_09AE7AA8_lobby_task(m, &m->cur, pad & ~0xF0, 0);
        m->error = 0;
        if (func_0885BD0C(D_08A62C50, m->idA) == 0xFFFF) {
            m->slotA = func_0885BD0C(D_08A62C50, m->idA);
            D_089CBBEC->help = 0xB;
            m->error = 1;
        }
        if (func_0885BD0C(D_08A62C50, m->idB) == 0xFFFF) {
            m->slotB = func_0885BD0C(D_08A62C50, m->idB);
            D_089CBBEC->help = 0xB;
            m->error = 1;
        }
        if (func_0885C498(D_08A62C50, *(u16 *)(m->recipe + 2)) <= 0) {
            D_089CBBEC->help = 2;
            m->error = 2;
        }
        if (pad & 0x2000) {
            D_089CBBEC->help = 1;
            pad = 0;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            if (m->error != 0) {
                m->unk94 = 0;
                m->idA = m->idB = 0xFFFF;
                m->step = 1;
            } else {
                m->unk94 = 0;
                m->idB = 0xFFFF;
                m->step = 2;
            }
        } else if ((pad & 0x4000) && m->no == 1) {
            D_089CBBEC->help = 1;
            pad = 0;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            m->unk94 = 0;
            m->idA = m->idB = 0xFFFF;
            m->step = 1;
        } else if ((D_08A62C74 & 0x4000) && m->no == 0 && m->unk60 == 1) {
            if (m->error != 0) {
                func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                break;
            }
            if (m->unknown == 0) {
                m->timer = 1;
            } else {
                m->timer = 0x1E;
                func_08829EF8(D_089CBBEC, 0);
            }
            m->made = func_0885B82C(D_08A62C50, &m->count, pl, m->idA, m->idB, 1);
            if (m->unk94 == 1) {
                func_0885BB00(D_08A62C50, m->idA, 1, 0xFFFF);
                func_0885BB00(D_08A62C50, m->idB, 1, 0xFFFF);
            } else {
                func_0885BB00(D_08A62C50, m->idA, 1, m->slotA);
                func_0885BB00(D_08A62C50, m->idB, 1, m->slotB);
            }
            m->step = 4;
            pad = 0;
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 4:
        pad &= 0xDFF7;
        if (--m->timer > 0) {
            break;
        }
        if (m->made > 0) {
            func_0885C0F0(D_08A62C50, m->recipe);
            m->result = m->made;
            func_08829EF8(D_089CBBEC, 1);
        } else {
            m->made = 0x9B;
            m->count = 1;
            func_08829EF8(D_089CBBEC, 2);
        }
        if (func_0885BD0C(D_08A62C50, m->idA) == 0xFFFF) {
            m->slotA = 0xFFFF;
            m->error = 1;
            D_089CBBEC->help = 0xA;
        }
        if (func_0885BD0C(D_08A62C50, m->idB) == 0xFFFF) {
            m->slotB = 0xFFFF;
            m->error = 1;
            D_089CBBEC->help = 0xA;
        }
        D_089CBBEC->help = m->made + 0x18;
        m->step = 5;
        /* fallthrough */
    case 5:
        if (func_08853ABC(D_089CC438, m->made, m->count, 0xFFFF) != 0) {
            func_08830728(D_089CBBEC, 1, 3, m->made);
        }
        if (m->unknown == 1) {
            if (m->made != 0x9B) {
                func_088860A0(D_08A62D90, m->made);
            } else {
                func_08885E3C(D_08A62D90, 0x18F9);
            }
            m->timer = 0x1E;
        } else {
            m->timer = 1;
        }
        m->step = 6;
        break;
    case 6:
        if (m->timer != 0) {
            m->timer--;
        } else if ((pad & 0xF3F0) || ((D_08A62C74 & 0x4000) && m->unk60 == 1)) {
            if (func_0885B718(D_08A62C50, m->recipe, 0, 1) == 1) {
                m->unknown = 0;
                D_089CBBEC->help = m->result + 0x18;
            } else {
                m->unknown = 1;
                D_089CBBEC->help = 9;
            }
            m->step = 3;
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        }
        pad &= 0xDFFF;
        break;
    }
    return pad;
}
