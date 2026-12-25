/* unit_09A829D0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A829D0_lobby_task.
 */
#include "unk_empty.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"

/* Draws the list window: title, page marker and one page (8 rows) of entries.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct { s16 x, y; } Pt;
typedef struct { char *price; char *name; s16 kind; u16 type; u16 id; u16 unkE; } Ent;
typedef struct {
    u8 unk0[0x10];
    Ent *ent;
    u8 unk14[0xE];
    s8 mode;
    u8 unk23[2];
    s8 state;
    u8 unk26[0xC];
    s16 page;
    s16 pages;
    u8 unk36[6];
    s16 sel;
    u8 unk3E[0xA];
    s32 count;
} Obj;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Unk08A62C54 *D_08A62C54;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04F0E_lobby_task;
extern u16 D_09B04F18_lobby_task;
extern char D_09B04160_lobby_task[];
extern char D_09B041C0_lobby_task[];
extern char D_09B042B8_lobby_task[];
extern char D_09B042D8_lobby_task[];
extern u16 D_09B042E4_lobby_task;
extern u16 D_09B042E6_lobby_task;
extern u16 D_09B042E8_lobby_task;
extern u16 D_09B042F6_lobby_task;

extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_0882F580(Unk089CBBEC *, char *, char *, s32, s32, s32);
extern void func_08827918(Unk089CBBEC *, s32, s32, char *, s32, s32);
extern void func_08837D54(Unk089CBBEC *, s16, s16, s16, s16);
extern s32 func_0885F354(Unk08A62C54 *, u8, u16, u8);
extern void func_0885F290(Unk08A62C54 *, u8, u16, u8);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09A81388_lobby_task(Obj *, s16, s16, Ent *);

#define TXT(id) func_09A7B790_lobby_task(D_09B22D70_lobby_task, id)
#define ROW_Y(i) (D_09B042E6_lobby_task + D_09B042E8_lobby_task * (i))

void func_09A829D0_lobby_task(Obj *p) {
    Ent *e;
    s32 i;

    if (p->state == 0 || p->mode == 0) {
        if (p->state == 2) {
            D_09B042E6_lobby_task = 0x70;
            D_09B042F6_lobby_task = 0x6E;
        } else {
            D_09B042E6_lobby_task = 0x30;
            D_09B042F6_lobby_task = 0x2E;
        }
        func_08890E38(D_08A631A8, 0);
        func_08890DE8(D_08A631A8, 14, 14);
        if (p->count == 0) {
            u16 pos[2] = { 0x160, 0x60 };

            func_0882F580(D_089CBBEC, D_09B042D8_lobby_task, 0, -1, 0xFF, 0);
            switch (p->state) {
            case 0:
                func_08890E38(D_08A631A8, 2);
                func_08827918(D_089CBBEC, pos[0], pos[1], TXT(D_09B04F18_lobby_task), 14, 0x10);
                func_08890E38(D_08A631A8, 0);
                break;
            case 1:
                func_08890E38(D_08A631A8, 2);
                func_08827918(D_089CBBEC, pos[0], pos[1], TXT(D_09B04F0E_lobby_task), 14, 0x10);
                func_08890E38(D_08A631A8, 0);
                break;
            }
            return;
        } else {
            func_0882F580(D_089CBBEC, D_09B042D8_lobby_task, 0, p->sel, 0xFF, 0);
            if (p->state != 2) {
                u16 pos[2] = { 0x19A, 0x20 };

                if (p->pages != 0) {
                    func_08837D54(D_089CBBEC, (s16)pos[0], (s16)pos[1], p->page, p->pages);
                }
            }
            e = &p->ent[p->page * 8];
            for (i = 0; i < 8; i++, e++) {
                s16 off[3] = { 0x94, 0xF0, -0x14 };

                if (i + p->page * 8 >= p->count) {
                    break;
                }
                switch (e->kind) {
                case 0:
                    func_08890E38(D_08A631A8, 0);
                    break;
                default:
                    func_08890E38(D_08A631A8, 10);
                    break;
                }
                if (e->kind == 2) {
                    func_08891474(D_08A631A8, D_09B042E4_lobby_task + off[2], ROW_Y(i), D_09B04160_lobby_task,
                                  D_09B042B8_lobby_task);
                } else {
                    if (p->state == 0 && (u8)func_0885F354(D_08A62C54, 2, e->unkE, 1) == 0) {
                        func_0885F290(D_08A62C54, 2, e->unkE, 1);
                        func_0885F290(D_08A62C54, 2, e->unkE, 2);
                    }
                    func_08891474(D_08A631A8, D_09B042E4_lobby_task, ROW_Y(i), D_09B04160_lobby_task, e->name);
                    func_08891474(D_08A631A8, D_09B042E4_lobby_task + off[0], ROW_Y(i), D_09B041C0_lobby_task,
                                  e->price);
                    func_09A81388_lobby_task(p, off[1], ROW_Y(i), e);
                }
            }
        }
    }
}
