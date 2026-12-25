/* unit_09A837E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A837E0_lobby_task.
 */
#include "unk_shop.h"
#include "unk_empty.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

/* Draws the lower window of the selected list entry: icon, name, description or detail page.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct { s16 x, y; } Pt;
typedef struct { char *price; char *name; s16 kind; u16 type; u16 id; u16 unkE; } Ent;
typedef struct {
    char *unk0;
    u8 unk4[0xC];
    Ent *ent;
    u8 unk14[0xE];
    s8 mode;
    u8 unk23[0x13];
    s16 page;
    u8 unk38[8];
    s32 idx;
    u8 unk44[0xE];
    char unk52[0xC];
    char unk5E[0xC];
} Obj;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Unk08A62C54 *D_08A62C54;
extern Unk089CC438 *D_089CC438;
extern u16 D_089AC864;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04DD8_lobby_task;
extern u16 D_09B04DEC_lobby_task;
extern u16 D_09B04DEE_lobby_task;
extern char D_09B04160_lobby_task[];
extern char D_09B04228_lobby_task[];
extern char D_09B04420_lobby_task[];
extern char D_09B04430_lobby_task[];

extern void func_0882D8DC(Unk089CBBEC *, u16, u16, u16, u16, u8, u8, u8, u8);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_08831338(Unk089CBBEC *, s16, s16, u16, u16, s32, s32, u8, u8);
extern s32 func_0885C83C(Unk08A62C54 *, u8, u16);
extern u8 func_088303A0(Unk089CBBEC *, s32);
extern u16 func_088506A4(Unk089CC438 *);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_08838458(Unk089CBBEC *, u16, u16, u16, u16);
extern void func_08825EE8(Unk089CBBEC *, char *, char *, s16, s16, s32, s32);
extern void func_08838640(Unk089CBBEC *, char *, s16, s16, s32);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern s32 func_09AA1660_lobby_task(Obj *, u16, u16);

void func_09A837E0_lobby_task(Unk09B23698 *p) {
    Obj *obj = (Obj *)p;
    Ent *e = &obj->ent[obj->idx];
    u16 type;
    u16 id;
    Pt pos[10] = { { 0xF0, 0xB4 }, { 0xE0, 3 }, { 0x110, 0xBA }, { 0x1A4, 0xEA }, { -16, -1 },
                   { 0xF0, 0xBA }, { 0xF0, 0xDA }, { 0x1C0, 0xDA }, { 0xE8, 0x18 }, { 0xE0, 0x18 } };
    s16 x;
    s16 y;
    u16 tx;
    u16 line;
    s32 by;

    type = e->type;
    id = e->id;
    func_08890DE8(D_08A631A8, 14, 14);
    switch (obj->mode) {
    case 0:
        func_0882D8DC(D_089CBBEC, pos[0].x, pos[0].y, pos[1].x, pos[1].y, 0x82, 0xAC, 0x70, 0xCC);
        if (e->kind != 2) {
            s16 hy, hx;
            char *s;

            func_08831338(D_089CBBEC, type, id, pos[5].x, pos[5].y, 0x18, 0x18, 0xFF, 0);
            func_08890E38(D_08A631A8, func_088303A0(D_089CBBEC, func_0885C83C(D_08A62C54, type, id)));
            x = pos[2].x;
            y = pos[2].y;
            func_08891474(D_08A631A8, x, y, D_09B04160_lobby_task, e->name);
            func_08890E38(D_08A631A8, 0);
            by = y + 0x10;
            func_08891474(D_08A631A8, x, by, D_09B04228_lobby_task,
                          func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04DEC_lobby_task),
                          func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04DD8_lobby_task));
            tx = x + 0x38;
            line = by;
            if (func_088506A4(D_089CC438) == 0xFFFF) {
                func_088920A8(D_08A631A8, tx, line, D_09B04420_lobby_task, func_09AA1660_lobby_task(obj, type, id));
            } else {
                func_088920A8(D_08A631A8, tx, line, D_09B04430_lobby_task, func_09AA1660_lobby_task(obj, type, id));
            }
            hy = pos[3].y;
            hx = pos[3].x;
            func_08891474(D_08A631A8, hx, hy, D_09B04160_lobby_task,
                          func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04DEE_lobby_task));
            func_0882A9DC(D_089CBBEC, hx + pos[4].x, hy + pos[4].y, 0x35);
            func_08838458(D_089CBBEC, type, id, pos[7].x, pos[7].y);
            func_08890E38(D_08A631A8, func_088303A0(D_089CBBEC, func_0885C83C(D_08A62C54, type, id)));
            func_08890DE8(D_08A631A8, 12, 12);
            s = func_0885151C(D_089CC438, D_089AC864);
            func_088920A8(D_08A631A8, pos[6].x, pos[6].y, s, (u8)func_0885C83C(D_08A62C54, type, id) + 1);
        }
        break;
    case 1:
        func_08825EE8(D_089CBBEC, obj->unk52, obj->unk5E, pos[8].x, pos[8].y, obj->page | 0x10, 0);
        break;
    case 2:
        func_08838640(D_089CBBEC, obj->unk0, pos[9].x, pos[9].y, obj->page);
        break;
    }
}
