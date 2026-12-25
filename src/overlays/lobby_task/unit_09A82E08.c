/* unit_09A82E08: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A82E08_lobby_task.
 */
#include "unk_empty.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct { s16 x, y; } Pt;
typedef struct { char *price; char *name; s16 kind; s16 unkA; u16 id; u16 unkE; } Ent;
typedef struct { u8 unk0[0x10]; Ent *ent; u8 unk14[0xD]; s8 state; s8 mode; u8 unk23[0x1D]; s32 idx; } Obj;
typedef struct { u8 unk0[2]; u8 rare; u8 cap; u8 unk4[0x12]; u16 kind; } Item;
typedef struct { u8 rank; u8 unk1[15]; } Rec;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Unk08A62C50 *D_08A62C50;
extern Unk089CC438 *D_089CC438;
extern Item D_0899D198[];
extern Rec D_089779D4[];
extern u16 D_089AC87C;
extern u16 D_089AC864;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04DD6_lobby_task;
extern u16 D_09B04DD8_lobby_task;
extern u16 D_09B04DEC_lobby_task;
extern u16 D_09B04DEE_lobby_task;
extern u16 D_09B04DF0_lobby_task;
extern u16 D_09B04DF2_lobby_task;
extern char D_09B04160_lobby_task[];
extern char D_09B04228_lobby_task[];
extern char D_09B04350_lobby_task[];
extern char D_09B04358_lobby_task[];
extern char D_09B04360_lobby_task[];
extern char D_09B04370_lobby_task[];
extern char D_09B04388_lobby_task[];
extern char D_09B04398_lobby_task[];
extern char D_09B043B8_lobby_task[];
extern char D_09B043D0_lobby_task[];
extern char D_09B043E8_lobby_task[];

extern void func_0882D8DC(Unk089CBBEC *, u16, u16, u16, u16, u8, u8, u8, u8);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern s32 func_0885C6F0(Unk08A62C50 *, u16);
extern u8 func_0885C5CC(Unk08A62C50 *, u16);
extern s32 func_0885AED0(Unk08A62C50 *, u16);
extern s32 func_0885C33C(Unk08A62C50 *, u16);
extern s32 func_0885C498(Unk08A62C50 *, u16);
extern s32 func_0885C3DC(Unk08A62C50 *, u16);
extern u8 func_088303A0(Unk089CBBEC *, u8);
extern char *func_0885151C(Unk089CC438 *, u16);
extern char *func_08851534(Unk089CC438 *, u16);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_0882E2C0(Unk089CBBEC *, u16, u16, u16, u16, u16, u8, s32);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern s32 func_09A80100_lobby_task(Obj *, u16);
extern u8 func_09A80130_lobby_task(Obj *, u16);
extern void func_09A82170_lobby_task(Obj *, u16, s16, s16, s32);

void func_09A82E08_lobby_task(Obj *p) {
    s16 y;
    s16 cnt;
    Ent *e = &p->ent[p->idx];
    s32 total = 0;
    u16 id;
    char lp[4] = "\xEF\xBC\x88";
    char rp[4] = "\xEF\xBC\x89";
    Pt pos[9] = { { 0x100, 0xB4 }, { 0xD0, 3 }, { 0x118, 0xC0 }, { 0x1A0, 0xEC }, { -16, -1 },
                  { 0xFE, 0xC4 }, { 0x100, 0xEE }, { 0x116, 0xBA }, { 0x154, 0x170 } };
    Item *item;
    Rec *rec;
    s32 mode;
    s16 x;
    s32 by;
    u16 tx;
    u16 ty;
    u16 line;
    u16 lines;
    s32 left;

    func_0882D8DC(D_089CBBEC, pos[0].x, pos[0].y, pos[1].x, pos[1].y, 0x82, 0xAC, 0x70, 0xCC);
    switch (e->kind) {
    case 2:
        return;
    default:
        break;
    }
    id = e->id;
    func_08890DE8(D_08A631A8, 14, 14);
    if ((u8)func_0885C6F0(D_08A62C50, id) == 0) {
        mode = p->mode;
        if (mode >= 2) {
            mode = 1;
        }
    } else {
        mode = p->mode;
    }
    item = &D_0899D198[id];
    switch ((s8)mode) {
    case 0:
        rec = &D_089779D4[item->kind];
        x = pos[2].x;
        y = pos[2].y;
        tx = x;
        ty = y;
        func_08890E38(D_08A631A8, func_088303A0(D_089CBBEC, item->rare));
        func_08891474(D_08A631A8, tx, ty, e->name);
        if ((u8)func_0885C6F0(D_08A62C50, id) == 1) {
            ty = y + 0x10;
            func_08890E38(D_08A631A8, 5);
            func_08891474(D_08A631A8, tx, ty, func_0885151C(D_089CC438, D_089AC87C), rec->rank);
            lines = 2;
        } else {
            lines = 1;
        }
        func_08890E38(D_08A631A8, 0);
        by = y + lines * 16;
        line = by;
        func_08891474(D_08A631A8, tx, line, D_09B04228_lobby_task,
                      func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04DEC_lobby_task),
                      func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04DD8_lobby_task));
        if ((u8)func_09A80100_lobby_task(p, id) == 1) {
            if (func_0885C5CC(D_08A62C50, id) == 1) {
                cnt = 1;
            } else {
                cnt = 0;
            }
        } else if (func_09A80130_lobby_task(p, id) == 1) {
            if (func_0885C5CC(D_08A62C50, id) == 1) {
                cnt = 1;
            } else {
                cnt = 0;
            }
        } else {
            cnt = (s16)func_0885AED0(D_08A62C50, id);
            total = func_0885C33C(D_08A62C50, id);
            if (total > 999) {
                total = 999;
            }
        }
        if (item->cap == 0xFF) {
            tx = x + 0x38;
            line = by;
            if ((s16)cnt == 0) {
                func_088920A8(D_08A631A8, tx, line, D_09B04350_lobby_task, (s16)cnt);
            } else {
                tx = pos[8].x;
                func_088920A8(D_08A631A8, tx, line, D_09B04358_lobby_task,
                              func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04DD6_lobby_task));
            }
            tx = x + 0x46;
            line = by;
            left = func_0885C498(D_08A62C50, id);
            if (total == 0) {
                if (left > 0) {
                    func_088920A8(D_08A631A8, tx, line, D_09B04360_lobby_task, lp, total, rp);
                } else {
                    func_088920A8(D_08A631A8, tx, line, D_09B04370_lobby_task, lp, total, rp);
                }
            } else {
                func_088920A8(D_08A631A8, tx, line, D_09B04388_lobby_task, lp, rp);
                tx = pos[8].y;
                if (left > 0) {
                    func_088920A8(D_08A631A8, tx, line, D_09B04160_lobby_task,
                                  func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04DD6_lobby_task));
                } else {
                    func_088920A8(D_08A631A8, tx, line, D_09B04358_lobby_task,
                                  func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04DD6_lobby_task));
                }
            }
        } else {
            tx = x + 0x38;
            line = by;
            if ((s16)cnt >= item->cap) {
                if (func_0885C3DC(D_08A62C50, id) == 0) {
                    func_088920A8(D_08A631A8, tx, line, D_09B04398_lobby_task, (s16)cnt, lp, total, rp);
                } else {
                    func_088920A8(D_08A631A8, tx, line, D_09B043B8_lobby_task, (s16)cnt, lp, total, rp);
                }
            } else {
                if (func_0885C3DC(D_08A62C50, id) == 0) {
                    func_088920A8(D_08A631A8, tx, line, D_09B043D0_lobby_task, (s16)cnt, lp, total, rp);
                } else {
                    func_088920A8(D_08A631A8, tx, line, D_09B043E8_lobby_task, (s16)cnt, lp, total, rp);
                }
            }
        }
        if (p->state == 6) {
            s16 hy, hx;

            func_08890E38(D_08A631A8, 0);
            hy = pos[3].y;
            hx = pos[3].x;
            func_08891474(D_08A631A8, hx, hy, D_09B04160_lobby_task,
                          func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04DEE_lobby_task));
            func_0882A9DC(D_089CBBEC, hx + pos[4].x, hy + pos[4].y, 0x35);
        }
        break;
    case 1:
        func_08890E38(D_08A631A8, 0);
        func_088920A8(D_08A631A8, pos[7].x, pos[7].y, D_09B04160_lobby_task, func_08851534(D_089CC438, id));
        if (p->state == 6) {
            s16 hy, hx;

            func_08890E38(D_08A631A8, 0);
            if ((u8)func_0885C6F0(D_08A62C50, id) == 1) {
                hy = pos[3].y;
                hx = pos[3].x;
                func_08891474(D_08A631A8, hx, hy, D_09B04160_lobby_task,
                              func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04DF0_lobby_task));
            } else {
                hy = pos[3].y;
                hx = pos[3].x;
                func_08891474(D_08A631A8, hx, hy, D_09B04160_lobby_task,
                              func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04DF2_lobby_task));
            }
            func_0882A9DC(D_089CBBEC, hx + pos[4].x, hy + pos[4].y, 0x35);
        }
        break;
    case 2:
        func_09A82170_lobby_task(p, id, pos[2].x, pos[2].y, 0);
        if (p->state == 6) {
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
    func_0882E2C0(D_089CBBEC, id, pos[5].x, pos[5].y, 0x18, 0x18, 1, 0xFF);
    func_08890E38(D_08A631A8, func_088303A0(D_089CBBEC, item->rare));
    func_08890DE8(D_08A631A8, 12, 12);
    func_088920A8(D_08A631A8, pos[6].x, pos[6].y, func_0885151C(D_089CC438, D_089AC864), item->rare + 1);
}
