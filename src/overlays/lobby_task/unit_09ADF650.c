/* unit_09ADF650: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADF650_lobby_task.
 */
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

typedef struct {
    char pad0[0x30];
    u32 flags;   /* 0x30 */
    char pad34[3];
    u8 cursor;   /* 0x37 */
    u8 pad38;
    u8 step;     /* 0x39 */
    u8 unk3A;    /* 0x3A */
    char pad3B[0x54 - 0x3B];
    u8 unk54;    /* 0x54 */
    char pad55[0x63 - 0x55];
    u8 unk63;    /* 0x63 */
    u8 pad64;
    u8 unk65;    /* 0x65 */
    u8 unk66;    /* 0x66 */
    char pad67[0x7F - 0x67];
    u8 unk7F;    /* 0x7F */
    u8 unk80;    /* 0x80 */
} Menu;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F0C4 *D_09A4F0C4;
extern u8 D_09B0ADD0_lobby_task[][6];

extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_088D897C(char *);
extern u8 func_09AEE278_lobby_task(Menu *);
extern u8 func_09AEE2D0_lobby_task(Menu *);
extern u8 func_09AEE320_lobby_task(Menu *, u8, u8);
extern u8 func_09AEC338_lobby_task(Menu *, u8 *, s32);
extern void func_09AE8F50_lobby_task(Menu *, s32);
extern u16 func_09ADFB30_lobby_task(Menu *, u16);
extern u16 func_09AE0250_lobby_task(Menu *, u16);
extern u16 func_09AE10C8_lobby_task(Menu *, u16);
extern u16 func_09AE1440_lobby_task(Menu *, u16);
extern u16 func_09AE18D8_lobby_task(Menu *, u16);
extern u16 func_09AE1D58_lobby_task(Menu *, u16);

/* Top menu of the item box: picks an entry, then runs the handler of that entry. */
u16 func_09ADF650_lobby_task(Menu *m, u16 pad) {
    u16 ret = pad;
    u8 n = func_09AEE278_lobby_task(m);
    u8 kind = func_09AEE2D0_lobby_task(m);
    u8 *tbl;

    switch (m->step) {
    case 0:
        D_089CBBEC->unk5E8 &= ~4;
        func_0881C2E4(D_089CBBEC, &m->cursor, pad, n);
        if (ret & 0x4000) {
            tbl = D_09B0ADD0_lobby_task[kind];
            if (tbl[m->cursor] == 4) {
                if (func_09AEE320_lobby_task(m, 2, 5) == 0) {
                    func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                    break;
                }
            }
            if (tbl[m->cursor] == 5) {
                if (func_09AEE320_lobby_task(m, 3, 5) == 0) {
                    func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                    break;
                }
            }
            m->step++;
            m->unk3A = 0;
            m->unk54 = 0;
            m->unk63 = 0;
            m->unk80 = 0;
            m->unk7F = 0;
            D_089CBBEC->unk5E8 |= 4;
            m->flags &= ~8;
            switch (tbl[m->cursor]) {
            case 0:
                func_088D897C((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
                m->flags |= 2;
                func_09ADFB30_lobby_task(m, 0);
                break;
            case 1:
                m->flags |= 4;
                D_089CBBEC->unk5FC = 0x2A;
                m->unk7F = 0x13;
                if (func_09AEC338_lobby_task(m, &m->unk7F, 1) == 0) {
                    m->unk7F = 0;
                    D_089CBBEC->unk5FC = 0x21;
                }
                func_09AE8F50_lobby_task(m, m->unk7F);
                break;
            case 2:
                m->flags |= 4;
                D_089CBBEC->unk5FC = 0x1C;
                func_09AE8F50_lobby_task(m, m->unk7F);
                break;
            case 3:
                m->flags |= 4;
                D_089CBBEC->unk5FC = 0x27;
                func_09AE8F50_lobby_task(m, m->unk7F);
                break;
            case 4:
                m->unk65 = 0;
                m->unk66 = 0;
                D_089CBBEC->unk5E8 &= ~4;
                break;
            case 5:
                m->unk65 = 0;
                m->unk66 = 0;
                D_089CBBEC->unk5E8 &= ~4;
                break;
            }
            ret = 0;
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 1:
        switch (D_09B0ADD0_lobby_task[kind][m->cursor]) {
        case 0:
            ret = func_09ADFB30_lobby_task(m, pad);
            break;
        case 1:
            ret = func_09AE10C8_lobby_task(m, pad);
            break;
        case 2:
            ret = func_09AE0250_lobby_task(m, pad);
            break;
        case 3:
            ret = func_09AE1440_lobby_task(m, pad);
            break;
        case 4:
            ret = func_09AE18D8_lobby_task(m, pad);
            break;
        case 5:
            ret = func_09AE1D58_lobby_task(m, pad);
            break;
        }
        if (ret & 0x2000) {
            D_089CBBEC->unk5E8 &= ~4;
            ret &= 0xDFFF;
            m->step = 0;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            m->flags &= ~2;
            m->flags &= ~4;
        }
        break;
    }
    return ret;
}
