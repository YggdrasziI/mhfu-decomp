/* unit_09A84D08: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A84D08_lobby_task.
 */
#include "unk_empty.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

/* Draws the description panel of the selected entry (item, equipment or text). */

typedef struct { s16 x, y; } Pt;
typedef struct { s32 unk0; char *name; s16 kind; s16 unkA; u16 id; u16 unkE; } Ent;
typedef struct { u8 unk0[2]; u8 rare; u8 cap; u8 unk4[0x12]; u16 kind; } Item;
typedef struct { u8 rank; u8 unk1[15]; } Rec;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Unk08A62C50 *D_08A62C50;
extern Unk08A62C54 *D_08A62C54;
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
extern char D_09B04160_lobby_task[];
extern char D_09B04228_lobby_task[];
extern char D_09B04398_lobby_task[];
extern char D_09B043B8_lobby_task[];
extern char D_09B043D0_lobby_task[];
extern char D_09B043E8_lobby_task[];

extern void func_08825EE8(Unk089CBBEC *, char *, char *, s16, s16, s32, s32);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_0882D8DC(Unk089CBBEC *, u16, u16, u16, u16, u8, u8, u8, u8);
extern void func_0882E2C0(Unk089CBBEC *, u16, u16, u16, u16, u16, u8, s32);
extern u8 func_088303A0(Unk089CBBEC *, u8);
extern void func_08831338(Unk089CBBEC *, s32, s16, u16, u16, s32, s32, s32, u8);
extern void func_08838640(Unk089CBBEC *, s32, s16, s16, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern s32 func_0885AED0(Unk08A62C50 *, u16);
extern s32 func_0885C33C(Unk08A62C50 *, u16);
extern s32 func_0885C3DC(Unk08A62C50 *, u16);
extern s32 func_0885C83C(Unk08A62C54 *, u8, u16);
extern char *func_0885C968(Unk08A62C54 *, u8, u16);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09A85F38_lobby_task(char *, u16);

#define TXT(id) func_09A7B790_lobby_task(D_09B22D70_lobby_task, id)

void func_09A84D08_lobby_task(char *arg0) {
    Ent *e = &(*(Ent **)(arg0 + 0x10))[*(s32 *)(arg0 + 0x40)];
    char lp[4] = "\xEF\xBC\x88";
    char rp[4] = "\xEF\xBC\x89";
    Pt pos[19] = { { 240, 180 }, { 224, 3 }, { 272, 186 }, { 420, 234 }, { -16, -1 }, { 240, 196 }, { 240, 236 }, { 0, 0 }, { 304, 234 }, { -20, -1 }, { 232, 24 }, { 240, 100 }, { 224, 3 }, { 240, 40 }, { 272, 46 }, { 240, 72 }, { 0, 0 }, { 0, 0 }, { 224, 24 } };
    u16 id = e->id;
    Item *item = &D_0899D198[id];
    Rec *rec;
    s16 cnt;
    s32 total;
    s16 x;
    s16 y;
    s32 by;
    u16 tx;
    u16 ty;
    u16 line;

    func_08890DE8(D_08A631A8, 14, 14);
    switch (*(s8 *)(arg0 + 0x22)) {
    case 0: {
        u8 kind;
        u16 num;

        rec = &D_089779D4[item->kind];
        kind = *(u8 *)(arg0 + 0x53);
        num = *(u16 *)(arg0 + 0x54);
        func_0882D8DC(D_089CBBEC, pos[0].x, pos[0].y, pos[1].x, pos[1].y, 0x82, 0xAC, 0x70, 0xCC);
        if (e->kind == 2 || *(s32 *)(arg0 + 0x48) == 0) {
            break;
        }
        if (*(s8 *)(arg0 + 0x25) == 2) {
            u8 r;

            func_0882D8DC(D_089CBBEC, pos[11].x, pos[11].y, pos[12].x, pos[12].y, 0x82, 0xAC, 0x70, 0xCC);
            func_08831338(D_089CBBEC, kind, num, pos[13].x, pos[13].y, 0x18, 0x18, 0xFF, 0);
            r = func_0885C83C(D_08A62C54, kind, num);
            func_08890E38(D_08A631A8, func_088303A0(D_089CBBEC, r));
            func_08891474(D_08A631A8, pos[14].x, pos[14].y, D_09B04160_lobby_task,
                          func_0885C968(D_08A62C54, kind, num));
            func_08890E38(D_08A631A8, func_088303A0(D_089CBBEC, r));
            func_08890DE8(D_08A631A8, 12, 12);
            func_088920A8(D_08A631A8, pos[15].x, pos[15].y, func_0885151C(D_089CC438, D_089AC864), r + 1);
        }
        func_08890DE8(D_08A631A8, 14, 14);
        func_0882E2C0(D_089CBBEC, id, pos[5].x, pos[5].y, 0x18, 0x18, 1, 0xFF);
        x = pos[2].x;
        tx = x;
        y = pos[2].y;
        ty = y;
        func_08890E38(D_08A631A8, func_088303A0(D_089CBBEC, item->rare));
        func_08891474(D_08A631A8, tx, ty, D_09B04160_lobby_task, e->name);
        ty = y + 0x10;
        func_08890E38(D_08A631A8, 5);
        func_08891474(D_08A631A8, tx, ty, func_0885151C(D_089CC438, D_089AC87C), rec->rank);
        func_08890E38(D_08A631A8, 0);
        by = y + 0x20;
        ty = by;
        func_08891474(D_08A631A8, tx, ty, D_09B04228_lobby_task, TXT(D_09B04DEC_lobby_task),
                      TXT(D_09B04DD8_lobby_task));
        cnt = (s16)func_0885AED0(D_08A62C50, id);
        total = func_0885C33C(D_08A62C50, id);
        if (total > 999) {
            total = 999;
        }
        if ((s16)cnt == 0xFF) {
            func_08890E38(D_08A631A8, 2);
            tx = x + 0x38;
            ty = by;
            func_08891474(D_08A631A8, tx, ty, D_09B04160_lobby_task, TXT(D_09B04DD6_lobby_task));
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
        {
            s16 hy, hx;

            func_08890E38(D_08A631A8, 0);
            hy = pos[3].y;
            hx = pos[3].x;
            func_08891474(D_08A631A8, hx, hy, D_09B04160_lobby_task, TXT(D_09B04DEE_lobby_task));
            func_0882A9DC(D_089CBBEC, hx + pos[4].x, hy + pos[4].y, 0x35);
        }
        func_08890E38(D_08A631A8, func_088303A0(D_089CBBEC, item->rare));
        func_08890DE8(D_08A631A8, 12, 12);
        func_088920A8(D_08A631A8, pos[6].x, pos[6].y, func_0885151C(D_089CC438, D_089AC864), item->rare + 1);
        break;
    }
    case 1:
        func_08825EE8(D_089CBBEC, arg0 + 0x52, arg0 + 0x5E, pos[10].x, pos[10].y,
                      *(s16 *)(arg0 + 0x36) | 0x10, 0);
        func_09A85F38_lobby_task(arg0, id);
        break;
    case 2:
        func_08838640(D_089CBBEC, *(s32 *)arg0, pos[18].x, pos[18].y, *(s16 *)(arg0 + 0x36));
        break;
    }
}
