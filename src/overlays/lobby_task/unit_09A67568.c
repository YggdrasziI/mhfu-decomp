/* unit_09A67568: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A67568_lobby_task.
 */
#include "unk_text.h"
#include "unk_main.h"
#include "unk_ui.h"

/* Draws one page (8 entries) of the list of entries at +0x160: name, price, icon. */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct Pos {
    s16 x;
    s16 y;
} Pos;

typedef struct Off {
    s16 price;
    s16 icon;
    s16 none;
} Off;

typedef struct Ent {
    s32 price;
    char *name;
    s16 state;
    s16 padA;
    u16 id;
    s16 padE;
} Ent;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern char D_09B02EC8_lobby_task[];
extern char D_09B02F38_lobby_task[];
extern char D_09B02F40_lobby_task[];
extern char D_09B02F48_lobby_task[];
extern char D_09B02F80_lobby_task[];
extern u16 D_09B02F8C_lobby_task;
extern u16 D_09B02F8E_lobby_task;
extern u16 D_09B02F90_lobby_task;
extern char D_09B02FB8_lobby_task[];

extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_0882F580(Unk089CBBEC *, char *, char *, s32, s32, s32);
extern void func_08837D54(Unk089CBBEC *, s16, s16, s16, s16);
extern void func_0882E2C0(Unk089CBBEC *, u16, u16, u16, u16, u16, u8, s32);
extern void func_09A67418_lobby_task(char *);

void func_09A67568_lobby_task(char *arg0) {
    Ent *e;
    s32 i;

    func_08890E38(D_08A631A8, 0);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_09A67418_lobby_task(arg0);
    func_0882F580(D_089CBBEC, D_09B02F80_lobby_task, 0, *(s8 *)(arg0 + 5), 0xFF, 0);
    {
        u16 pos[2] = {0x18C, 0x20};

        if (*(s16 *)(arg0 + 0xA) != 0) {
            func_08837D54(D_089CBBEC, (s16)pos[0], (s16)pos[1], *(s16 *)(arg0 + 8), *(s16 *)(arg0 + 0xA));
        }
    }
    e = (Ent *)(arg0 + *(s16 *)(arg0 + 8) * 0x80 + 0x160);
    for (i = 0; i < 8; i++, e++) {
        s16 off[3] = {0x74, 0x100, -0x18};

        if (i + *(s16 *)(arg0 + 8) * 8 >= *(s32 *)(arg0 + 0x10)) {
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
            func_08891474(D_08A631A8, D_09B02F8C_lobby_task + off[2],
                          D_09B02F8E_lobby_task + D_09B02F90_lobby_task * i, D_09B02EC8_lobby_task,
                          D_09B02FB8_lobby_task);
        } else {
            func_08891474(D_08A631A8, D_09B02F8C_lobby_task, D_09B02F8E_lobby_task + D_09B02F90_lobby_task * i,
                          D_09B02EC8_lobby_task, e->name);
            switch (D_08A631A0->unkF7A574) {
            case 2:
                func_08891474(D_08A631A8, D_09B02F8C_lobby_task + off[0],
                              D_09B02F8E_lobby_task + D_09B02F90_lobby_task * i, D_09B02F38_lobby_task, e->price);
                break;
            case 5:
                func_08891474(D_08A631A8, D_09B02F8C_lobby_task + off[0],
                              D_09B02F8E_lobby_task + D_09B02F90_lobby_task * i, D_09B02F40_lobby_task, e->price);
                break;
            default:
                func_08891474(D_08A631A8, D_09B02F8C_lobby_task + off[0],
                              D_09B02F8E_lobby_task + D_09B02F90_lobby_task * i, D_09B02F48_lobby_task, e->price);
                break;
            }
            func_0882E2C0(D_089CBBEC, e->id, off[1], D_09B02F8E_lobby_task + D_09B02F90_lobby_task * i, 0x10,
                          0x10, 1, 0xFF);
        }
    }
}
