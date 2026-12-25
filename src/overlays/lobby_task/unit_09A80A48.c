/* unit_09A80A48: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A80A48_lobby_task.
 */
#include "unk_shop.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_main.h"
#include "unk_ui.h"

/* Draws the category tabs: the whole list, the opening / closing slide of the selected
 * one (6 frames), or the selected one alone as a title.
 */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern char D_09B04160_lobby_task[];

extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_08830FAC(Unk089CBBEC *, u16, u16, u16, u16);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);

typedef struct Pos {
    u16 x;
    u16 y;
} Pos;

#define TXT(id) func_09A7B790_lobby_task(D_09B22D70_lobby_task, id)

void func_09A80A48_lobby_task(Unk09B23698 *arg0) {
    char *obj = (char *)arg0;
    Pos p[7] = {{0x138, 0x20}, {0x8C, 0x18}, {0x24, 4}, {5, 0xDC}, {0, 0x8C}, {0x18, 0xE0}, {5, 0x18}};
    u16 *ids;
    s32 i;
    s32 t;
    s8 sel;
    char *name;

    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08890E38(D_08A631A8, 0);
    if (*(s8 *)(obj + 0x23) == 0) {
        if (D_08A631A0->unkF7A574 == 4) {
            p[3].y = 0xEA;
            p[4].y = 0x7E;
            p[5].y = 0xEE;
        } else {
            p[3].y = 0xF8;
            p[4].y = 0x70;
            p[5].y = 0xFC;
        }
    }
    ids = *(u16 **)(obj + 0xC);
    switch (*(s8 *)(obj + 0x21)) {
    case 1:
    case 2:
    case 3:
        for (i = 0; i < *(s8 *)(obj + 0x27); i++, ids++) {
            func_08830FAC(D_089CBBEC, p[0].x, p[0].y + p[2].x * i, p[1].x, p[1].y);
            func_08891474(D_08A631A8, p[0].x + p[2].y, p[0].y + p[3].x + p[2].x * i, D_09B04160_lobby_task, TXT(*ids));
        }
        break;
    case 4:
    case 5:
        if (*(s8 *)(obj + 0x21) == 4) {
            t = 6.0f - *(u32 *)(obj + 0x18);
        } else {
            t = *(u32 *)(obj + 0x18);
        }
        if (*(s32 *)(obj + 0x4C) & 2) {
            sel = *(s8 *)(obj + 0x26);
        } else if (*(s32 *)(obj + 0x4C) & 1) {
            sel = *(s8 *)(obj + 0x25);
        } else {
            sel = *(s8 *)(obj + 0x24);
        }
        for (i = 0; i < *(s8 *)(obj + 0x27); i++, ids++) {
            if (i == sel) {
                f32 dx = (p[3].y - p[0].x) / 6.0f;
                f32 dy = (p[4].x - (p[0].y + p[2].x * i)) / 6.0f;
                f32 dw = (p[4].y - p[1].x) / 6.0f;

                func_08830FAC(D_089CBBEC, p[0].x + dx * t, dy * t + (p[0].y + p[2].x * i), p[1].x + dw * t, p[1].y);
                name = TXT(*ids);
                func_08891474(D_08A631A8, p[2].y + (p[0].x + dx * t), dy * t + (p[0].y + p[3].x + p[2].x * i),
                              D_09B04160_lobby_task, name);
            } else {
                func_08830FAC(D_089CBBEC, p[0].x + p[6].y * t, p[0].y + p[2].x * i, p[1].x, p[1].y);
                func_08891474(D_08A631A8, p[2].y + (p[0].x + p[6].y * t), p[0].y + p[3].x + p[2].x * i,
                              D_09B04160_lobby_task, TXT(*ids));
            }
        }
        break;
    default:
        func_08830FAC(D_089CBBEC, p[3].y, p[4].x, p[4].y, p[5].x);
        if (*(s32 *)(obj + 0x4C) & 2) {
            name = TXT(ids[*(s8 *)(obj + 0x26)]);
        } else if (*(s32 *)(obj + 0x4C) & 1) {
            name = TXT(ids[*(s8 *)(obj + 0x25)]);
        } else {
            name = TXT(ids[*(s8 *)(obj + 0x24)]);
        }
        func_08891474(D_08A631A8, p[5].y, p[6].x, D_09B04160_lobby_task, name);
        break;
    }
}
