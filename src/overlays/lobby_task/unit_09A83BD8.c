/* unit_09A83BD8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A83BD8_lobby_task.
 *
 * NonMatching: other instructions (the order of a few copies between registers).
 */
#include "unk_game.h"
#include "unk_empty.h"
#include "unk_text.h"
#include "unk_ui.h"

/* Draws the selected weapon of a list: either its materials window (flag 0x20 of +0x4C),
 * or the lower window, page 0 (name, price, owned), 1 or 2.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct { s16 x, y; } Pt;
typedef struct { s32 unk0; char *name; s16 kind; u8 type; u8 unkB; u16 id; u16 recipe; } Ent;
typedef struct { u16 id; s16 num; } Mat;
typedef struct { Mat mat[7]; } Rec28;
typedef struct { u8 unk0[4]; Mat mat[4]; u8 unk14[6]; } Rec26;
typedef struct {
    s32 unk0;
    u8 unk4[0xC];
    Ent *ent;
    u8 unk14[0xE];
    s8 page;
    u8 unk23;
    s8 unk24;
    s8 unk25;
    u8 unk26[0x10];
    s16 unk36;
    u8 unk38[8];
    s32 idx;
    s32 unk44;
    s32 unk48;
    s32 flags;
    u8 unk50[2];
    char unk52[0xC];
    char unk5E[1];
} Obj;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Unk08A62C54 *D_08A62C54;
extern Unk089CC438 *D_089CC438;
extern Rec26 D_0894932C[];
extern Rec26 D_0893B818[];
extern Rec28 D_0894F9C4[];
extern Rec28 D_0895778C[];
extern Rec28 D_08959F08[];
extern u16 D_089AC864;
extern char *D_09B22D70_lobby_task;
extern u16 D_09B04DD8_lobby_task;
extern u16 D_09B04DEC_lobby_task;
extern u16 D_09B04DEE_lobby_task;
extern u16 D_09B04DF4_lobby_task;
extern char D_09B04160_lobby_task[];
extern char D_09B04228_lobby_task[];
extern char D_09B04420_lobby_task[];
extern char D_09B04430_lobby_task[];
extern char D_09B04488_lobby_task[];
extern char D_09B04490_lobby_task[];

extern void func_08825EE8(Unk089CBBEC *, char *, char *, s16, s16, s32, s32);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_0882D8DC(Unk089CBBEC *, u16, u16, u16, u16, u8, u8, u8, u8);
extern void func_0882DCA0(Unk089CBBEC *, u16, u16, u16, u16, s32);
extern u8 func_088303A0(Unk089CBBEC *, u8);
extern void func_08831338(Unk089CBBEC *, s16, s16, u16, u16, s32, s32, u8, u8);
extern void func_088380B4(Unk089CBBEC *, s16, s16, s16, s16);
extern void func_08838458(Unk089CBBEC *, u16, u16, u16, u16);
extern void func_08838640(Unk089CBBEC *, char *, s16, s16, s32);
extern u16 func_088506A4(Unk089CC438 *);
extern char *func_0885151C(Unk089CC438 *, u16);
extern s32 func_0885C83C(Unk08A62C54 *, u8, u16);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_09A7B790_lobby_task(void *, u16);
extern s32 func_09AA1660_lobby_task(Obj *, u16, u16);
extern s32 func_09AA6520_lobby_task(Obj *, u16);
extern s32 func_09AA65F8_lobby_task(Obj *, u8, u16);

void func_09A83BD8_lobby_task(Obj *p) {
    u16 id;
    u8 type;
    s32 craft;
    Ent *e = &p->ent[p->idx];
    Rec28 *big = 0;
    Rec26 *rec = 0;
    Pt pos[19] = { { 0xF0, 0xB4 }, { 0xE0, 3 }, { 0x110, 0xBA }, { 0x1A4, 0xEA }, { -16, -1 },
                   { 0xF0, 0xBA }, { 0xF0, 0xDA }, { 0x1C0, 0xDA }, { 0x130, 0xEA }, { -20, -1 },
                   { 0xE8, 0x18 }, { 0xE4, 0xA0 }, { 0xFC, 0x68 }, { 0x10, 8 }, { 0x30, 8 },
                   { 8, 0x24 }, { 0xEC, 0x1C }, { 0xE8, 0xE0 }, { 0xE0, 0x18 } };

    type = e->type;
    id = e->id;
    craft = 0;
    if (p->unk24 == 0) {
        if (p->unk25 == 0) {
            rec = &D_0894932C[e->recipe];
        } else if (type == 5) {
            big = &D_0894F9C4[id];
        } else {
            s32 r = func_09AA65F8_lobby_task(p, type, id);

            if ((r & 0xFF) == 1) {
                big = &D_0895778C[id];
            } else {
                craft = (u8)r;
                big = 0;
            }
        }
    } else {
        if (p->unk25 == 0) {
            rec = &D_0893B818[e->recipe];
        } else {
            big = &D_08959F08[e->recipe];
        }
    }
    func_08890DE8(D_08A631A8, 14, 14);
    if (p->flags & 0x20) {
        s16 x, y;
        s32 bx, by;

        func_0882D8DC(D_089CBBEC, pos[16].x, pos[16].y, pos[17].x, pos[17].y, 0x20, 0x20, 0x20, 0xA0);
        x = pos[11].x;
        y = pos[11].y;
        func_0882DCA0(D_089CBBEC, x, y, pos[12].x, pos[12].y, 0xFF);
        func_08890E38(D_08A631A8, func_088303A0(D_089CBBEC, (u8)func_09AA6520_lobby_task(p, id) == 1
                                                                ? 4 : func_0885C83C(D_08A62C54, type, id)));
        bx = x;
        by = y;
        func_08891474(D_08A631A8, bx + pos[14].x, by + pos[14].y, D_09B04160_lobby_task, e->name);
        func_08831338(D_089CBBEC, type, id, bx + pos[13].x, by + pos[13].y, 0x18, 0x18, 0xFF, 0);
        func_08890E38(D_08A631A8, 0);
        if (big != 0) {
            s32 i;
            u32 ty = y + pos[15].y;
            u32 tx = x + pos[15].x;

            for (i = 0; i < 4; i++, ty += 16) {
                if (big->mat[i].id != 0) {
                    u32 xx = tx;
                    u32 yy = ty;

                    xx &= 0xFFFF;
                    yy &= 0xFFFF;
                    func_088380B4(D_089CBBEC, xx, yy, big->mat[i].id, big->mat[i].num);
                }
            }
        } else if (rec != 0) {
            s32 i;
            u32 ty = y + pos[15].y;
            u32 tx = x + pos[15].x;

            for (i = 0; i < 4; i++, ty += 16) {
                if (rec->mat[i].id != 0) {
                    u32 xx = tx;
                    u32 yy = ty;

                    xx &= 0xFFFF;
                    yy &= 0xFFFF;
                    func_088380B4(D_089CBBEC, xx, yy, rec->mat[i].id, rec->mat[i].num);
                }
            }
        }
    } else {
        switch (p->page) {
        case 0: {
                s16 x, y;
                s32 by;
                u16 tx, ty;
                u8 rare;

                func_0882D8DC(D_089CBBEC, pos[0].x, pos[0].y, pos[1].x, pos[1].y, 0x82, 0xAC, 0x70, 0xCC);
                if (e->kind != 2 && p->unk48 != 0) {
                    func_08831338(D_089CBBEC, type, id, pos[5].x, pos[5].y, 0x18, 0x18, 0xFF, 0);
                    rare = (u8)func_09AA6520_lobby_task(p, id) == 1 ? 4 : func_0885C83C(D_08A62C54, type, id);
                    func_08890E38(D_08A631A8, func_088303A0(D_089CBBEC, rare));
                    y = pos[2].y;
                    x = pos[2].x;
                    func_08891474(D_08A631A8, x, y, D_09B04160_lobby_task, e->name);
                    func_08890E38(D_08A631A8, 0);
                    by = y + 16;
                    func_08891474(D_08A631A8, x, by, D_09B04228_lobby_task,
                                  func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04DEC_lobby_task),
                                  func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04DD8_lobby_task));
                    tx = x + 0x38;
                    ty = by;
                    if ((u8)func_09AA6520_lobby_task(p, id) == 1) {
                        func_08891474(D_08A631A8, tx, ty, D_09B04488_lobby_task, D_09B04490_lobby_task);
                    } else if (func_088506A4(D_089CC438) == 0xFFFF) {
                        func_088920A8(D_08A631A8, tx, ty, D_09B04420_lobby_task, func_09AA1660_lobby_task(p, type, id));
                    } else {
                        func_088920A8(D_08A631A8, tx, ty, D_09B04430_lobby_task, func_09AA1660_lobby_task(p, type, id));
                    }
                    if ((u8)func_09AA6520_lobby_task(p, id) == 0) {
                        s16 hy, hx;

                        hy = pos[3].y;
                        hx = pos[3].x;
                        func_08891474(D_08A631A8, hx, hy, D_09B04160_lobby_task,
                                      func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04DEE_lobby_task));
                        func_0882A9DC(D_089CBBEC, hx + pos[4].x, hy + pos[4].y, 0x35);
                        func_08838458(D_089CBBEC, type, id, pos[7].x, pos[7].y);
                    }
                    if (craft == 0) {
                        s16 hy, hx;

                        func_08890E38(D_08A631A8, 0);
                        hy = pos[8].y;
                        hx = pos[8].x;
                        func_08891474(D_08A631A8, hx, hy, D_09B04160_lobby_task,
                                      func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04DF4_lobby_task));
                        func_0882A9DC(D_089CBBEC, hx + pos[9].x, hy + pos[9].y, 0x37);
                    }
                    func_08890E38(D_08A631A8, func_088303A0(D_089CBBEC, rare));
                    func_08890DE8(D_08A631A8, 12, 12);
                    func_088920A8(D_08A631A8, pos[6].x, pos[6].y, func_0885151C(D_089CC438, D_089AC864), rare + 1);
                }
                break;
            }
        case 1:
            func_08825EE8(D_089CBBEC, p->unk52, p->unk5E, pos[10].x, pos[10].y, p->unk36 | 0x10, 0);
            break;
        case 2:
            func_08838640(D_089CBBEC, *(char **)&p->unk0, pos[18].x, pos[18].y, p->unk36);
            break;
        }
    }
}
