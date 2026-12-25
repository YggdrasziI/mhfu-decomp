/* unit_09AEC6A0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEC6A0_lobby_task.
 */
#include "unk_box.h"
#include "unk_empty.h"
#include "unk_text.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

/* Draws one page (10 x 10 slots) of the item or equipment box, the cursor and the name of
 * the selected slot. The flag 0x10 selects the equipment box.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct { u16 id; s16 n; } Item;
typedef struct { u8 kind; u8 type; u16 id; u8 unk4[8]; } Equip;
typedef struct { u8 unk0[0xA8]; Equip equip[1000]; Item item[1000]; } Save;
typedef struct { u16 x, y, w, h; u8 cw, ch, unkA, unkB; u16 tx, ty; s32 unk10; } Box;
typedef struct { s16 x, y, w, h, dx, dy, tx, ty, px, py, unk14, rim; } Grid;
typedef struct { s32 v; u8 unk4[0x14]; } Price;
typedef struct { u8 v; u8 unk1[0x17]; } Max;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk08A62C54 *D_08A62C54;
extern Unk08A62C50 *D_08A62C50;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Max D_0899D19B[];
extern Price D_0899D1A8[];
extern Box D_09B0B290_lobby_task[];
extern const Grid D_09B0B2E0_lobby_task[];
extern s16 D_09B0B2E2_lobby_task[][12];
extern s16 D_09B0B2E4_lobby_task[][12];
extern s16 D_09B0B2E6_lobby_task[][12];
extern s16 D_09B0B2E8_lobby_task[][12];
extern s16 D_09B0B2EA_lobby_task[][12];
extern s16 D_09B0B2EC_lobby_task[][12];
extern s16 D_09B0B2EE_lobby_task[][12];
extern s16 D_09B0B2F0_lobby_task[][12];
extern s16 D_09B0B2F2_lobby_task[][12];
extern s16 D_09B0B2F6_lobby_task[][12];
extern u8 D_09B0B340_lobby_task;
extern u8 D_09B0B341_lobby_task;
extern u8 D_09B0B342_lobby_task;
extern s16 D_09B0B348_lobby_task;
extern s16 D_09B0B350_lobby_task;
extern s16 D_09B0B358_lobby_task;
extern s16 D_09B0B360_lobby_task;
extern s16 D_09B0B368_lobby_task;
extern s16 D_09B0B370_lobby_task;
extern u16 D_09B04DD6_lobby_task;
extern u16 D_09B04DD8_lobby_task;
extern u16 D_09B0514A_lobby_task;
extern char D_09B0AE20_lobby_task[];
extern char D_09B0AED8_lobby_task[];
extern char D_09B0B378_lobby_task[];
extern char D_09B0B380_lobby_task[];
extern char D_09B0B388_lobby_task[];
extern char D_09B0B390_lobby_task[];

extern int sprintf(char *, char *, ...);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_0882C11C(Unk089CBBEC *, u16, u16, s16, s16, u8, u8, u8, u8, s32);
extern void func_0882D8DC(Unk089CBBEC *, u16, u16, u16, u16, u8, u8, u8, u8);
extern void func_0882DCA0(Unk089CBBEC *, u16, u16, s32, s32, u8);
extern void func_0882E2C0(Unk089CBBEC *, u16, u16, u16, u16, u16, u8, u8);
extern void func_0882E6F0(Unk089CBBEC *, u16, u16, u16, u8);
extern void func_0882FC50(Unk089CBBEC *, Box *, char *, u8);
extern s32 func_08830078(Unk089CBBEC *, char *, s16, s16, s32, char *, s32);
extern void func_08831338(Unk089CBBEC *, s16, s16, u16, u16, u16, u16, u8, u8);
extern void func_08832B98(Unk089CBBEC *, s32);
extern s32 func_08837CA4(Unk089CBBEC *, char *);
extern u8 func_08850C9C(Unk089CC438 *, s32);
extern s16 func_08850E58(Unk089CC438 *);
extern char *func_08851528(Unk089CC438 *, u16);
extern u8 func_0885B160(Unk08A62C50 *, char *, char *, s32);
extern s32 func_0885C83C(Unk08A62C54 *, u8, u16);
extern char *func_0885C968(Unk08A62C54 *, u8, u16);
extern s32 func_0885DD38(Unk08A62C54 *, char *);
extern s32 func_0885E718(Unk08A62C54 *, Equip *);
extern s32 func_0885E748(Unk08A62C54 *, Equip *);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern s32 func_08890E48(Unk08A631A8 *, char *);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern u8 func_09ADF4F8_lobby_task(u16, u16, s32);
extern u8 func_09ADF580_lobby_task(Unk09B22D70_A888 *, u16, u16, s32);
extern void func_09AE6C08_lobby_task(Unk09B22D70_A888 *, u8, u16, s32);
extern void func_09AEDFA8_lobby_task(s16, s16, u16, u16, u8);
extern void func_09AEE0D0_lobby_task(s32, u16, s8, u8);

#define TXT(id) func_09A7B790_lobby_task(D_09B22D70_lobby_task, id)
#define G D_09B0B2E0_lobby_task[layer]
#define T(sym) sym[layer][0]
/* The item page reads the table through a writable view (fields loaded again in its loops). */
#define H ((Grid *)D_09B0B2E0_lobby_task)[layer]
#define HX(i) (H.x + (i) % 10 * H.dx)
#define HY(i) (H.y + (i) / 10 * H.dy)
#define GX(i) (G.x + (i) % 10 * G.dx)
#define GY(i) (G.y + (i) / 10 * G.dy)
#define FILL(i, r, g, b) func_0882D8DC(D_089CBBEC, GX(i), GY(i), G.w, G.h, r, g, b, alpha)
#define ICON(i, f) func_08831338(D_089CBBEC, e->type, e->id, GX(i), GY(i), G.w, G.h, alpha, f)
#define MARK(i, r, g, b, n) func_0882C11C(D_089CBBEC, GX(i), GY(i), G.w, G.h, r, g, b, alpha, n)
#define MARKC(i, n) MARK(i, D_09B0B340_lobby_task, D_09B0B341_lobby_task, D_09B0B342_lobby_task, n)

void func_09AEC6A0_lobby_task(Unk09B22D70_A888 *arg0, s16 idx, s32 flags, s32 layer) {
    char buf[0x30];
    u8 off;
    u16 page;
    char *list;
    Item *it;
    s32 price;
    s32 slot;
    s32 equip;
    s32 sel;
    s32 raw;
    u8 alpha;
    s32 type;
    u16 id;
    u16 start;
    s16 col;
    Box *box;
    Save *save;

    (char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    save = (Save *)&D_089CC438->unk4A0;
    raw = (flags & 0x10) != 0;
    alpha = (flags & 0x20) == 0 ? 0xFF : 0x60;
    if (!(flags & 0x100)) {
        equip = (u8)raw;
        if (equip == 0) {
            list = (char *)save->item;
        } else {
            list = (char *)save->equip;
        }
    } else {
        equip = (u8)raw;
        list = (char *)D_09B22D70_lobby_task->unkA888.unkA2;
        if (idx >= 0) {
            idx = idx % 100;
        }
    }
    box = &D_09B0B290_lobby_task[layer];
    func_0882FC50(D_089CBBEC, box, 0, alpha);
    page = idx / 100;
    start = (u16)(page * 100);
    col = idx % 100;
    sel = flags >> 14;
    sel &= 0x7FF;
    if (sel != 0) {
        idx = -1;
    }
    if (equip == 0) {
        s32 mode;
        s32 i;
        s32 j;

        for (i = 0; i < 100; i++) {
            func_0882D8DC(D_089CBBEC, H.x + i % 10 * H.dx, H.y + i / 10 * H.dy, H.w, H.h, 0, 0, 0, alpha);
        }
        mode = -1;
        if (func_0885B160(D_08A62C50, (char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28), 0, 1) == 1) {
            mode = 1;
        }
        it = (Item *)list + start;
        for (j = 0; j < 100; j++, it++) {
            id = it->id;

            if (id != 0) {
                u8 a;

                if (sel == 0 || sel == id) {
                    a = alpha;
                } else {
                    a = 0x50;
                }

                if (flags & 0x800) {
                    if (func_09ADF4F8_lobby_task(0xFFFF, id, mode) == 0) {
                        a = 0x50;
                    }
                } else if (flags & 0x1000) {
                    if (func_09ADF580_lobby_task(arg0, arg0->unk8A, id, mode) == 0) {
                        a = 0x50;
                    }
                }
                func_0882E2C0(D_089CBBEC, id, HX(j), HY(j), H.w, H.h, 0, a);
            }
        }
    } else {
        Equip *e;
        s32 i;
        s32 j;

        if (layer != 2) {
            func_08832B98(D_089CBBEC, 1);
        }
        for (i = 0; i < 100; i++) {
            if (!(flags & 0x100) && func_08850C9C(D_089CC438, start + i) == 1) {
                FILL(i, 8, 0x3C, 0x6A);
            } else {
                FILL(i, 0, 0, 0);
            }
        }
        e = (Equip *)list + start;
        slot = start;
        for (j = 0; j < 100; j++, slot++, e++) {
            if (e->kind != 0) {
                func_0885C83C(D_08A62C54, e->type, e->id);
                if (flags & 0x200) {
                    if (func_08850C9C(D_089CC438, slot) == 1) {
                        ICON(j, 1);
                        MARKC(j, 0x8D);
                    } else {
                        ICON(j, 0);
                    }
                } else if (flags & 0x8000000) {
                    if (func_08850C9C(D_089CC438, slot) == 1) {
                        type = e->type;
                        off = 0;
                        if (type == 5 || type == 6) {
                            off = 1;
                        }
                        func_08831338(D_089CBBEC, (u8)type, e->id, GX(j), GY(j), G.w, G.h, alpha, off);
                        if (off == 0) {
                            MARK(j, 0xFF, 0xFF, 0, 0x16C);
                        } else {
                            MARK(j, 0x80, 0x80, 0x10, 0x16C);
                        }
                    } else if (!(u8)func_08837CA4(D_089CBBEC, (char *)e)) {
                        ICON(j, 1);
                    } else {
                        ICON(j, 0);
                    }
                } else if (flags & 0x62000400) {
                    off = 0;

                    if (flags & 0x400) {
                        if (e->type != 5 && e->type != 6) {
                            off = 1;
                        }
                    } else if (flags & 0x2000000) {
                        if (e->type == 5 || e->type == 6) {
                            off = 1;
                        }
                    } else if (flags & 0x20000000) {
                        if (!func_0885E748(D_08A62C54, e)) {
                            off = 1;
                        }
                    } else if (!func_0885E718(D_08A62C54, e)) {
                        off = 1;
                    }
                    ICON(j, off);
                    if (func_08850C9C(D_089CC438, slot) == 1) {
                        if (off == 0) {
                            MARK(j, 0xFF, 0xFF, 0, 0x8D);
                        } else {
                            MARK(j, 0x80, 0x80, 0x10, 0x8D);
                        }
                    }
                } else if (!(flags & 0x100) && func_08850C9C(D_089CC438, slot) == 1) {
                    ICON(j, 0);
                    if (G.w <= 16) {
                        MARKC(j, 0x16C);
                    } else {
                        MARKC(j, 0x8D);
                    }
                } else {
                    ICON(j, 0);
                }
            }
        }
        if ((flags & 0x8000000) && (flags & 0x80000000)) {
            s16 n;

            func_0882A9DC(D_089CBBEC, box->tx + D_09B0B348_lobby_task + D_09B0B350_lobby_task + D_09B0B358_lobby_task,
                          box->ty, 0x36);
            func_0882A9DC(D_089CBBEC, box->tx + D_09B0B368_lobby_task - D_09B0B360_lobby_task, box->ty, 0x37);
            func_0882A9DC(D_089CBBEC, box->tx + D_09B0B348_lobby_task, box->ty - 1, 0x34);
            func_0882A9DC(D_089CBBEC, box->tx + D_09B0B368_lobby_task - D_09B0B360_lobby_task - D_09B0B358_lobby_task - D_09B0B350_lobby_task,
                          box->ty - 1, 0x34);
            func_0882E6F0(D_089CBBEC, box->tx, box->ty, D_09B0B368_lobby_task, 0xF0);
            func_08890E38(D_08A631A8, 5);
            func_08891474(D_08A631A8, box->tx + D_09B0B348_lobby_task + D_09B0B350_lobby_task, box->ty + 2,
                          D_09B0AE20_lobby_task, TXT(D_09B0514A_lobby_task));
            func_08891474(D_08A631A8, box->tx + D_09B0B368_lobby_task - D_09B0B360_lobby_task - D_09B0B358_lobby_task, box->ty + 2,
                          D_09B0AE20_lobby_task, TXT(D_09B0514A_lobby_task));
            func_08890E38(D_08A631A8, 0);
            n = func_08850E58(D_089CC438);
            if (n > 1) {
                func_08891474(D_08A631A8, box->tx + D_09B0B370_lobby_task, box->ty + 2, D_09B0B378_lobby_task,
                              arg0->unk40[1] / 100 + 1, n);
            }
        }
        func_08832B98(D_089CBBEC, 0);
    }
    if (idx >= 0) {
        s32 hide = flags & 0x2100;
        s32 c1;
        s32 c2;
        u8 full;

        if (!hide) {
            func_09AEDFA8_lobby_task(G.x - T(D_09B0B2F6_lobby_task) + col % 10 * T(D_09B0B2E8_lobby_task), T(D_09B0B2E2_lobby_task) - T(D_09B0B2F6_lobby_task) + col / 10 * T(D_09B0B2EA_lobby_task),
                                     T(D_09B0B2E4_lobby_task) + T(D_09B0B2F6_lobby_task) * 2, T(D_09B0B2E6_lobby_task) + T(D_09B0B2F6_lobby_task) * 2, alpha);
        }
        if (!(flags & 0x20)) {
            c1 = 0;
            c2 = 2;
        } else {
            c1 = 10;
            c2 = 13;
        }
        func_08890E38(D_08A631A8, c1);
        if (!(flags & 0x10000000)) {
            func_09AEE0D0_lobby_task(layer, page, c1, alpha);
        }
        full = 0;
        if (equip == 0) {
            it = (Item *)list + idx;
            id = it->id;
            if (!hide) {
                if (id == 0) {
                    sprintf(buf, D_09B0AE20_lobby_task, func_08851528(D_089CC438, 0));
                    price = -1;
                } else {
                    switch (D_0899D19B[id].v) {
                    case 0xFF:
                        sprintf(buf, D_09B0B380_lobby_task, func_08851528(D_089CC438, id), TXT(D_09B04DD6_lobby_task));
                        break;
                    default: {
                        s32 n = it->n;

                        if (n >= 99) {
                            sprintf(buf, D_09B0B380_lobby_task, func_08851528(D_089CC438, id), TXT(D_09B04DD8_lobby_task));
                            full = 1;
                        } else {
                            sprintf(buf, D_09B0B388_lobby_task, func_08851528(D_089CC438, id), TXT(D_09B04DD8_lobby_task), n);
                        }
                        break;
                    }
                    }
                    price = D_0899D1A8[it->id].v;
                }
            }
        } else {
            Equip *q;

            q = (Equip *)list + idx;
            if (q->kind == 0) {
                sprintf(buf, D_09B0AE20_lobby_task, func_08851528(D_089CC438, 0));
                price = -1;
            } else {
                sprintf(buf, D_09B0AE20_lobby_task, func_0885C968(D_08A62C54, q->type, q->id));
                price = func_0885DD38(D_08A62C54, (char *)q);
            }
        }
        if (!hide) {
            func_088920A8(D_08A631A8, T(D_09B0B2EC_lobby_task), T(D_09B0B2EE_lobby_task), D_09B0AE20_lobby_task, buf);
            if (full == 1) {
                s32 len = func_08890E48(D_08A631A8, buf);

                func_08890E38(D_08A631A8, c2);
                func_088920A8(D_08A631A8, T(D_09B0B2EC_lobby_task) + len * 7, T(D_09B0B2EE_lobby_task), D_09B0AED8_lobby_task, it->n);
                func_08890E38(D_08A631A8, c1);
            }
            if (flags & 0x4000000) {
                if (price >= 0) {
                    func_08891474(D_08A631A8, box->x + box->w - (box->cw * 7 >> 1) - 0x10, T(D_09B0B2EE_lobby_task), D_09B0B390_lobby_task, price);
                }
            }
            if (flags & 8) {
                if (equip == 0) {
                    Item *q = &save->item[idx];

                    func_09AE6C08_lobby_task((Unk09B22D70_A888 *)(&D_09B22D70_lobby_task->unkA888), 1, q->id + 0x18, -1);
                } else {
                    Equip *q = &save->equip[idx];

                    if (q->kind != 0) {
                        func_08830078(D_089CBBEC, (char *)q, T(D_09B0B2F0_lobby_task), T(D_09B0B2F2_lobby_task), flags & 7, 0, 1);
                    }
                }
            }
        }
    } else if (sel != 0) {
        func_09AEE0D0_lobby_task(layer, page, (flags & 0x20) ? 10 : 0, alpha);
    }
    if (flags & 0x80) {
        func_0882DCA0(D_089CBBEC, box->x + box->w - 0x50, box->y - 0x18, 0x50, 0x18, alpha);
        func_08890E38(D_08A631A8, 0);
        func_08890DE8(D_08A631A8, 14, 14);
        func_08891474(D_08A631A8, box->x + box->w - 0x44, box->y - 0x12, D_09B0B390_lobby_task, D_089CC438->unk4A0.unk69250);
    }
}
