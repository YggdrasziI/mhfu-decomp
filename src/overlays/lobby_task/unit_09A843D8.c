/* unit_09A843D8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A843D8_lobby_task.
 */
#include "unk_empty.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

/* Draws the selected item of a list: either its materials window (flag 0x20 of +0x4C),
 * or the lower window, page 0 (name, price, owned), 1 (description) or 2.
 */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct { s16 x, y; } Pt;
typedef struct { s32 unk0; char *name; s16 kind; u8 type; u8 unkB; u16 id; u16 recipe; } Ent;
typedef struct { u16 id; s16 num; } Mat;
typedef struct { u8 unk0[4]; Mat mat[4]; u8 unk14[6]; } Rec26;
typedef struct { u8 unk0[2]; u8 rare; u8 cap; u8 unk4[0x12]; u16 kind; } Item;
typedef struct { u8 rank; u8 unk1[15]; } Rec;
typedef struct {
    u8 unk0[0x10];
    Ent *ent;
    u8 unk14[0xD];
    s8 mode;
    s8 page;
    u8 unk23[0x1D];
    s32 idx;
    s32 unk44;
    s32 unk48;
    s32 flags;
} Obj;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Unk08A62C50 *D_08A62C50;
extern Unk089CC438 *D_089CC438;
extern Item D_0899D198[];
extern Rec26 D_0894E628[];
extern Rec D_089779D4[];
extern u16 D_089AC864;
extern u16 D_089AC87C;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04DD6_lobby_task;
extern u16 D_09B04DD8_lobby_task;
extern u16 D_09B04DEC_lobby_task;
extern u16 D_09B04DEE_lobby_task;
extern u16 D_09B04DF0_lobby_task;
extern u16 D_09B04DF2_lobby_task;
extern u16 D_09B04DF4_lobby_task;
extern char D_09B04160_lobby_task[];
extern char D_09B04228_lobby_task[];
extern char D_09B04398_lobby_task[];
extern char D_09B043B8_lobby_task[];
extern char D_09B043D0_lobby_task[];
extern char D_09B043E8_lobby_task[];

extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_0882D8DC(Unk089CBBEC *, u16, u16, u16, u16, u8, u8, u8, u8);
extern void func_0882DCA0(Unk089CBBEC *, u16, u16, u16, u16, s32);
extern void func_0882E2C0(Unk089CBBEC *, u16, u16, u16, u16, u16, u8, s32);
extern u8 func_088303A0(Unk089CBBEC *, u8);
extern void func_088380B4(Unk089CBBEC *, s16, s16, s16, s16);
extern char *func_0885151C(Unk089CC438 *, u16);
extern char *func_08851534(Unk089CC438 *, u16);
extern s32 func_0885AED0(Unk08A62C50 *, u16);
extern s32 func_0885C33C(Unk08A62C50 *, u16);
extern s32 func_0885C3DC(Unk08A62C50 *, u16);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09A82170_lobby_task(s32, u16, s16, s16, s32);

void func_09A843D8_lobby_task(Obj *p) {
    Ent *e = &p->ent[p->idx];
    char lp[4] = "\xEF\xBC\x88";
    char rp[4] = "\xEF\xBC\x89";
    Pt pos[19] = { { 0xF0, 0xB4 }, { 0xE0, 3 }, { 0x110, 0xBA }, { 0x1A4, 0xEA }, { -16, -1 },
                   { 0xF0, 0xC4 }, { 0xF0, 0xEC }, { 0, 0 }, { 0x130, 0xEA }, { -20, -1 },
                   { 0, 0 }, { 0xE4, 0xA0 }, { 0xFC, 0x68 }, { 0x10, 8 }, { 0x30, 8 },
                   { 8, 0x24 }, { 0xEC, 0x1C }, { 0xE8, 0xE0 }, { 0, 0 } };
    s32 total;
    s32 i;
    u16 id;
    Item *item;
    s16 cnt;

    id = e->id;
    item = &D_0899D198[id];

    func_08890DE8(D_08A631A8, 14, 14);
    if (p->flags & 0x20) {
        s16 x, y;
        Rec26 *rec = &D_0894E628[e->recipe];

        func_0882D8DC(D_089CBBEC, pos[16].x, pos[16].y, pos[17].x, pos[17].y, 0x20, 0x20, 0x20, 0xA0);
        y = pos[11].y;
        x = pos[11].x;
        func_0882DCA0(D_089CBBEC, x, y, pos[12].x, pos[12].y, 0xFF);
        func_08890E38(D_08A631A8, func_088303A0(D_089CBBEC, item->rare));
        func_08891474(D_08A631A8, x + pos[14].x, y + pos[14].y, D_09B04160_lobby_task, e->name);
        func_0882E2C0(D_089CBBEC, id, x + pos[13].x, y + pos[13].y, 0x18, 0x18, 1, 0xFF);
        func_08890E38(D_08A631A8, 0);
        if (rec != 0) {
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
        func_0882D8DC(D_089CBBEC, pos[0].x, pos[0].y, pos[1].x, pos[1].y, 0x82, 0xAC, 0x70, 0xCC);
        if (e->kind != 2 && p->unk48 != 0) {
            func_0882E2C0(D_089CBBEC, id, pos[5].x, pos[5].y, 0x18, 0x18, 1, 0xFF);
            if (p->mode == 6) {
                s16 hy, hx;

                func_08890E38(D_08A631A8, 0);
                hy = pos[8].y;
                hx = pos[8].x;
                func_08891474(D_08A631A8, hx, hy, D_09B04160_lobby_task,
                              func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04DF4_lobby_task));
                func_0882A9DC(D_089CBBEC, hx + pos[9].x, hy + pos[9].y, 0x37);
            }
            func_08890E38(D_08A631A8, func_088303A0(D_089CBBEC, item->rare));
            func_08890DE8(D_08A631A8, 12, 12);
            func_088920A8(D_08A631A8, pos[6].x, pos[6].y, func_0885151C(D_089CC438, D_089AC864), item->rare + 1);
            func_08890DE8(D_08A631A8, 14, 14);
            switch (p->page) {
            case 0: {
                    Rec *rec = &D_089779D4[item->kind];
                    s16 x, y;
                    s32 by;
                    u16 tx, ty;

                    x = pos[2].x;
                    y = pos[2].y;
                    tx = x;
                    ty = y;
                    func_08890E38(D_08A631A8, func_088303A0(D_089CBBEC, item->rare));
                    func_08891474(D_08A631A8, tx, ty, D_09B04160_lobby_task, e->name);
                    ty = y + 0x10;
                    func_08890E38(D_08A631A8, 5);
                    func_08891474(D_08A631A8, tx, ty, func_0885151C(D_089CC438, D_089AC87C), rec->rank);
                    func_08890E38(D_08A631A8, 0);
                    by = y + 0x20;
                    ty = by;
                    func_08891474(D_08A631A8, tx, ty, D_09B04228_lobby_task,
                                  func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04DEC_lobby_task),
                                  func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04DD8_lobby_task));
                    cnt = (s16)func_0885AED0(D_08A62C50, id);
                    total = func_0885C33C(D_08A62C50, id);
                    if (total > 999) {
                        total = 999;
                    }
                    if ((s16)cnt == 0xFF) {
                        func_08890E38(D_08A631A8, 2);
                        tx = x + 0x38;
                        ty = by;
                        func_08891474(D_08A631A8, tx, ty, D_09B04160_lobby_task,
                                      func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04DD6_lobby_task));
                    } else {
                        tx = x + 0x38;
                        ty = by;
                        if ((s16)cnt >= item->cap) {
                            if (func_0885C3DC(D_08A62C50, id) == 0) {
                                func_088920A8(D_08A631A8, tx, ty, D_09B04398_lobby_task, (s16)cnt, lp, total, rp);
                            } else {
                                func_088920A8(D_08A631A8, tx, ty, D_09B043B8_lobby_task, (s16)cnt, lp, total, rp);
                            }
                        } else {
                            if (func_0885C3DC(D_08A62C50, id) == 0) {
                                func_088920A8(D_08A631A8, tx, ty, D_09B043D0_lobby_task, (s16)cnt, lp, total, rp);
                            } else {
                                func_088920A8(D_08A631A8, tx, ty, D_09B043E8_lobby_task, (s16)cnt, lp, total, rp);
                            }
                        }
                    }
                    if (p->mode == 6) {
                        s16 hy, hx;

                        func_08890E38(D_08A631A8, 0);
                        hy = pos[3].y;
                        hx = pos[3].x;
                        func_08891474(D_08A631A8, hx, hy, D_09B04160_lobby_task,
                                      func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04DEE_lobby_task));
                        func_0882A9DC(D_089CBBEC, hx + pos[4].x, hy + pos[4].y, 0x35);
                    }
                    break;
                }
            case 1:
                func_08890E38(D_08A631A8, 0);
                func_088920A8(D_08A631A8, pos[2].x, pos[2].y, D_09B04160_lobby_task, func_08851534(D_089CC438, id));
                if (p->mode == 6) {
                    s16 hy, hx;

                    func_08890E38(D_08A631A8, 0);
                    hy = pos[3].y;
                    hx = pos[3].x;
                    func_08891474(D_08A631A8, hx, hy, D_09B04160_lobby_task,
                                  func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04DF0_lobby_task));
                    func_0882A9DC(D_089CBBEC, hx + pos[4].x, hy + pos[4].y, 0x35);
                }
                break;
            case 2:
                func_09A82170_lobby_task((s32)p, id, pos[2].x, pos[2].y, 0);
                if (p->mode == 6) {
                    s16 hy, hx;

                    func_08890E38(D_08A631A8, 0);
                    hy = pos[3].y;
                    hx = pos[3].x;
                    func_08891474(D_08A631A8, hx, hy, D_09B04160_lobby_task,
                                  func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04DF2_lobby_task));
                    func_0882A9DC(D_089CBBEC, hx + pos[4].x, hy + pos[4].y, 0x35);
                }
                break;
            }
        }
    }
}
