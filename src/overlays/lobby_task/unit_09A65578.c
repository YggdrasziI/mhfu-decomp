/* unit_09A65578: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A65578_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Ent {
    s32 price;
    s32 state;
    u16 id;
    u16 padA;
} Ent; /* 0xC */

typedef struct Shop {
    u8 pad0[3];
    s8 busy; /* 0x03 */
    u8 pad4[8];
    s32 cursor; /* 0x0C */
    u8 pad10[0xC];
    Ent ent[1]; /* 0x1C */
} Shop;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern void func_0884FC0C(Unk089CC438 *, s32);
extern u8 func_08855278(Unk089CC438 *, s32);
extern void func_088551F0(Unk089CC438 *, s32);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_0884FAC4(char *, s32);
extern void func_09A7B178_lobby_task(Unk09B22D70 *, s32);

void func_09A65578_lobby_task(Shop *o) {
    Ent *e = &o->ent[o->cursor];
    Unk089CC438_6A238 *st = &D_089CC438->unk4A0.unk69D98;

    if (o->busy != 0) {
        return;
    }
    func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 8);
    func_0884FC0C(D_089CC438, -e->price);
    switch (e->id) {
    case 0:
    case 1:
        break;
    case 2:
        if (st->unk0 < 1) {
            st->unk0 = 1;
        }
        break;
    case 3:
        if (st->unk0 < 2) {
            st->unk0 = 2;
            if ((u8)func_08855278(D_089CC438, 0x13) == 0) {
                func_088551F0(D_089CC438, 0x13);
                func_08830728(D_089CBBEC, 7, 0x13, 0);
            }
            if (func_0884FB38(D_089CC438, 0xEC) == 0) {
                func_0884FAC4((char *)D_089CC438, 0xEC);
                func_09A7B178_lobby_task(D_09B22D70_lobby_task, 0x13);
            }
        }
        break;
    case 4:
        break;
    case 5:
        if (st->unk1 < 1) {
            st->unk1 = 1;
            D_089CC438->unk4A0.unk69D98.unk7 += 3;
        }
        break;
    case 6:
        if (st->unk1 < 2) {
            st->unk1 = 2;
            D_089CC438->unk4A0.unk69D98.unk7 += 3;
            if ((u8)func_08855278(D_089CC438, 0x12) == 0) {
                func_088551F0(D_089CC438, 0x12);
                func_08830728(D_089CBBEC, 7, 0x12, 0);
            }
        }
        break;
    case 7:
        st->unk1 = 2;
        st->unk6 |= 1;
        break;
    case 8:
        break;
    case 9:
        if (st->unk2 < 1) {
            st->unk2 = 1;
        }
        break;
    case 10:
        if (st->unk2 < 2) {
            st->unk2 = 2;
        }
        break;
    case 11:
        if (st->unk2 < 3) {
            st->unk2 = 3;
        }
        break;
    case 12:
        if (st->unk2 < 4) {
            st->unk2 = 4;
            if ((u8)func_08855278(D_089CC438, 0x10) == 0) {
                func_088551F0(D_089CC438, 0x10);
                func_08830728(D_089CBBEC, 7, 0x10, 0);
            }
        }
        break;
    case 13:
        st->unk6 |= 2;
        break;
    case 14:
        break;
    case 15:
        if (st->unk3 < 1) {
            st->unk3 = 1;
        }
        break;
    case 16:
        if (st->unk3 < 2) {
            st->unk3 = 2;
        }
        break;
    case 17:
        if (st->unk3 < 3) {
            st->unk3 = 3;
        }
        break;
    case 18:
        if (st->unk3 < 4) {
            st->unk3 = 4;
            if ((u8)func_08855278(D_089CC438, 0x11) == 0) {
                func_088551F0(D_089CC438, 0x11);
                func_08830728(D_089CBBEC, 7, 0x11, 0);
            }
        }
        break;
    case 19:
        st->unk6 |= 4;
        break;
    case 20:
        if (st->unk4 < 1) {
            st->unk4 = 1;
        }
        break;
    case 21:
        if (st->unk4 < 2) {
            st->unk4 = 2;
        }
        break;
    case 22:
        if (st->unk4 < 3) {
            st->unk4 = 3;
        }
        break;
    case 23:
        if (st->unk5 < 1) {
            st->unk5 = 1;
        }
        break;
    case 24:
        if (st->unk5 < 2) {
            st->unk5 = 2;
        }
        break;
    case 25:
        if (st->unk5 < 3) {
            st->unk5 = 3;
        }
        break;
    case 26:
        st->unk6 |= 8;
        break;
    }
}
