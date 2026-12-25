/* unit_09A66B08: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A66B08_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_main.h"
#include "unk_ui.h"

/* Draws one page (8 rows) of the list at +0x1C: name, price, icon; the selected row also
 * gets its icon, description and state in the lower window.
 */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct Pos {
    u16 x;
    u16 y;
} Pos;

typedef struct Off {
    s16 price;
    s16 icon;
    s16 unk4;
} Off;

typedef struct Box {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} Box;

typedef struct Row {
    s32 unk0;
    s32 state;
    u16 idx;
} Row;

typedef struct Info {
    u8 icon;
    s8 color;
    u16 price;
} Info;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04DD0_lobby_task;
extern u16 D_09B05C84_lobby_task;
extern Info D_09B02E08_lobby_task[];
extern char D_09B02EC8_lobby_task[];
extern char D_09B02ED0_lobby_task[];
extern u16 D_09B02EDC_lobby_task;
extern u16 D_09B02EDE_lobby_task;
extern u16 D_09B02EE0_lobby_task;
extern char D_09B02F20_lobby_task[];
extern char D_09B02F38_lobby_task[];
extern char D_09B02F40_lobby_task[];
extern char D_09B02F48_lobby_task[];

extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern s32 func_08890E48(Unk08A631A8 *, char *);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_088915B0(Unk08A631A8 *, s16, s16, s8, char *, ...);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern int sprintf(char *, char *, ...);
extern void func_0882D8DC(Unk089CBBEC *, u16, u16, u16, u16, u8, u8, u8, u8);
extern void func_0882E53C(Unk089CBBEC *, s32, u8, u16, u16, u16, u16);
extern void func_0882F580(Unk089CBBEC *, char *, char *, s32, s32, s32);
extern void func_08837D54(Unk089CBBEC *, s16, s16, s16, s16);
extern void func_09A67418_lobby_task(Unk09B22D70_DAE0 *);
extern void func_09A673B8_lobby_task(Unk09B22D70_DAE0 *, u16, u16, u16, u16, s8);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern char *func_09A7B7A0_lobby_task(Unk09B22D70 *, u16);
extern char *func_09A7B7B0_lobby_task(Unk09B22D70 *, u16);

#define TXT(id) func_09A7B790_lobby_task(D_09B22D70_lobby_task, id)
#define ROW_Y(i) (D_09B02EDE_lobby_task + D_09B02EE0_lobby_task * (i))

void func_09A66B08_lobby_task(Unk09B22D70_DAE0 *arg0) {
    s16 off[3] = {0x74, 0x100, -0x18};
    Row *e;
    s32 i;

    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08890E38(D_08A631A8, 0);
    func_09A67418_lobby_task(arg0);
    func_0882F580(D_089CBBEC, D_09B02ED0_lobby_task, 0, arg0->unk5, 0xFF, 0);
    {
        u16 pos[2] = {0x18C, 0x20};

        if (arg0->unkA != 0) {
            func_08837D54(D_089CBBEC, (s16)pos[0], (s16)pos[1], arg0->unk8, arg0->unkA);
        }
    }
    e = (Row *)((char *)arg0 + arg0->unk8 * 0x60 + 0x1C);
    for (i = 0; i < 8; i++, e++) {
        if (i + arg0->unk8 * 8 >= arg0->unk10) {
            break;
        }
        switch (e->state) {
        case 0:
            func_08890E38(D_08A631A8, 0);
            break;
        case 3:
            func_08890E38(D_08A631A8, 0xD);
            break;
        default:
            func_08890E38(D_08A631A8, 0xA);
            break;
        }
        if (e->state == 2) {
            char buf[0x40];

            sprintf(buf, D_09B02F20_lobby_task, TXT(D_09B04DD0_lobby_task), TXT(D_09B04DD0_lobby_task),
                          TXT(D_09B04DD0_lobby_task), TXT(D_09B04DD0_lobby_task), TXT(D_09B04DD0_lobby_task),
                          TXT(D_09B04DD0_lobby_task), TXT(D_09B04DD0_lobby_task), TXT(D_09B04DD0_lobby_task));
            func_08891474(D_08A631A8, D_09B02EDC_lobby_task, ROW_Y(i), D_09B02EC8_lobby_task, buf);
        } else {
            func_08891474(D_08A631A8, D_09B02EDC_lobby_task, ROW_Y(i), D_09B02EC8_lobby_task,
                          func_09A7B7A0_lobby_task(D_09B22D70_lobby_task, e->idx));
            switch (D_08A631A0->unkF7A574) {
            case 2:
                func_08891474(D_08A631A8, D_09B02EDC_lobby_task + off[0], ROW_Y(i), D_09B02F38_lobby_task,
                              D_09B02E08_lobby_task[e->idx].price);
                break;
            case 5:
                func_08891474(D_08A631A8, D_09B02EDC_lobby_task + off[0], ROW_Y(i), D_09B02F40_lobby_task,
                              D_09B02E08_lobby_task[e->idx].price);
                break;
            default:
                func_08891474(D_08A631A8, D_09B02EDC_lobby_task + off[0], ROW_Y(i), D_09B02F48_lobby_task,
                              D_09B02E08_lobby_task[e->idx].price);
                break;
            }
            if (D_09B02E08_lobby_task[e->idx].icon != 0xFF) {
                func_0882E53C(D_089CBBEC, D_09B02E08_lobby_task[e->idx].icon, D_09B02E08_lobby_task[e->idx].color,
                              off[1], ROW_Y(i), 0x10, 0x10);
            } else {
                func_09A673B8_lobby_task(arg0, off[1], ROW_Y(i), 0x10, 0x10, D_09B02E08_lobby_task[e->idx].color);
            }
        }
        if (i == arg0->unk5) {
            func_08890E38(D_08A631A8, 0);
            if (e->state != 2) {
                Pos pos[3] = {{0xFE, 0xC4}, {0x116, 0xBA}, {0x1CC, 0xEA}};

                if (D_09B02E08_lobby_task[e->idx].icon != 0xFF) {
                    func_0882E53C(D_089CBBEC, D_09B02E08_lobby_task[e->idx].icon,
                                  D_09B02E08_lobby_task[e->idx].color, pos[0].x, pos[0].y, 0x18, 0x18);
                } else {
                    func_09A673B8_lobby_task(arg0, pos[0].x, pos[0].y, 0x18, 0x18,
                                             D_09B02E08_lobby_task[e->idx].color);
                }
                func_088920A8(D_08A631A8, (s16)pos[1].x, (s16)pos[1].y, D_09B02EC8_lobby_task,
                              func_09A7B7B0_lobby_task(D_09B22D70_lobby_task, e->idx));
                if (e->state == 3) {
                    char *s = TXT(D_09B05C84_lobby_task);
                    u16 x = pos[2].x - func_08890E48(D_08A631A8, s) * 0xE / 2;

                    func_088915B0(D_08A631A8, x, (s16)pos[2].y, 5, D_09B02EC8_lobby_task, s);
                    func_08890E38(D_08A631A8, 0);
                }
            }
        }
    }
    {
        u16 box[4] = {0x100, 0xB4, 0xD0, 3};

        func_0882D8DC(D_089CBBEC, box[0], box[1], box[2], box[3], 0x82, 0xAC, 0x70, 0xCC);
    }
}
