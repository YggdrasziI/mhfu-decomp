/* unit_09A824B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A824B8_lobby_task.
 */
#include "unk_empty.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct Box {
    /* 0x00 */ u16 x;
    /* 0x02 */ u16 y;
    /* 0x04 */ u16 w;
    /* 0x06 */ u16 h;
    /* 0x08 */ u8 b8[4];
} Box;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern char D_09B04160_lobby_task[];
extern char D_09B041C0_lobby_task[];
extern Box D_09B04270_lobby_task;
extern u16 D_09B0427C_lobby_task;
extern u16 D_09B0427E_lobby_task;
extern u16 D_09B04280_lobby_task;
extern char D_09B042B8_lobby_task[];
extern u16 D_09B04E58_lobby_task;
extern u16 D_09B04E5A_lobby_task;
extern u16 D_09B04E98_lobby_task;
extern u16 D_09B04EE8_lobby_task;

typedef struct Ent {
    /* 0x00 */ s32 price;
    /* 0x04 */ char *name;
    /* 0x08 */ s16 state;
    /* 0x0A */ u16 kind;
    /* 0x0C */ u16 id;
    /* 0x0E */ u16 idx;
} Ent;

extern void func_08827918(Unk089CBBEC *, s32, s32, char *, s32, s32);
extern void func_0882F580(Unk089CBBEC *, Box *, char *, s32, s32, s32);
extern void func_08837D54(Unk089CBBEC *, s16, s16, s16, s16);
extern void func_0885F290(Unk08A62C54 *, u8, u16, u8);
extern s32 func_0885F354(Unk08A62C54 *, u8, u16, u8);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09A81388_lobby_task(char *, s16, s16, Ent *);

/* Draws the list window: page (+0x32 of +0x34), title and the eight lines of the page. */
void func_09A824B8_lobby_task(char *self) {
    Ent *e;
    s32 i;

    if (*(s8 *)(self + 0x22) != 0) {
        return;
    }
    func_08890E38(D_08A631A8, 0);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    if (*(s8 *)(self + 0x29) == 2 && *(s32 *)(self + 0x48) == 0) {
        u16 m[2] = {0x160, 0x60};

        func_0882F580(D_089CBBEC, &D_09B04270_lobby_task, 0, -1, 0xFF, 0);
        func_08890E38(D_08A631A8, 2);
        func_08827918(D_089CBBEC, m[0], m[1],
                      func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EE8_lobby_task), 0xE, 0x10);
        func_08890E38(D_08A631A8, 0);
    } else {
        func_0882F580(D_089CBBEC, &D_09B04270_lobby_task, 0, *(s16 *)(self + 0x3C), 0xFF, 0);
        {
        u16 page[2] = {0x19A, 0x20};
        if (*(s16 *)(self + 0x34) != 0) {
            func_08837D54(D_089CBBEC, page[0], page[1], *(s16 *)(self + 0x32), *(s16 *)(self + 0x34));
        }
        }
        {
        u16 title[2] = {0xF0, 0x20};
        func_08890E38(D_08A631A8, 5);
        if (D_089CC438->unk4A0.unk20[0].unk1 == 6) {
            func_08891474(D_08A631A8, title[0], title[1], D_09B04160_lobby_task,
                          func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E58_lobby_task));
        } else {
            func_08891474(D_08A631A8, title[0], title[1], D_09B04160_lobby_task,
                          func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E5A_lobby_task));
        }
        }
        e = *(Ent **)(self + 0x10) + *(s16 *)(self + 0x32) * 8;
        for (i = 0; i < 8; i++, e++) {
            s16 c[3] = {0x94, 0xF0, -0x14};

            if (i + *(s16 *)(self + 0x32) * 8 >= *(s32 *)(self + 0x48)) {
                break;
            }
            switch (e->state) {
            case 0:
                func_08890E38(D_08A631A8, 0);
                break;
            default:
                func_08890E38(D_08A631A8, 0xA);
                break;
            }
            if (e->state == 2) {
                func_08891474(D_08A631A8, D_09B0427C_lobby_task + c[2],
                              D_09B0427E_lobby_task + D_09B04280_lobby_task * i, D_09B04160_lobby_task,
                              D_09B042B8_lobby_task);
                continue;
            }
            if (*(s8 *)(self + 0x29) == 2 && *(s8 *)(self + 0x25) == 0) {
                if (e->kind >= 5) {
                    if ((u8)func_0885F354(D_08A62C54, 0, e->idx, 1) == 0) {
                        func_0885F290(D_08A62C54, 0, e->idx, 1);
                        func_0885F290(D_08A62C54, 0, e->idx, 2);
                    }
                } else {
                    if ((u8)func_0885F354(D_08A62C54, 1, e->idx, 1) == 0) {
                        func_0885F290(D_08A62C54, 1, e->idx, 1);
                        func_0885F290(D_08A62C54, 1, e->idx, 2);
                    }
                }
            }
            if (*(s8 *)(self + 0x25) == 1 && *(s8 *)(self + 0x24) == 1) {
                func_08891474(D_08A631A8, D_09B0427C_lobby_task, D_09B0427E_lobby_task + D_09B04280_lobby_task * i,
                              D_09B04160_lobby_task,
                              func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E98_lobby_task));
            } else {
                func_08891474(D_08A631A8, D_09B0427C_lobby_task, D_09B0427E_lobby_task + D_09B04280_lobby_task * i,
                              D_09B04160_lobby_task, e->name);
            }
            func_08891474(D_08A631A8, D_09B0427C_lobby_task + c[0],
                          D_09B0427E_lobby_task + D_09B04280_lobby_task * i, D_09B041C0_lobby_task, e->price);
            func_09A81388_lobby_task(self, c[1], D_09B0427E_lobby_task + D_09B04280_lobby_task * i, e);
        }
    }
}
