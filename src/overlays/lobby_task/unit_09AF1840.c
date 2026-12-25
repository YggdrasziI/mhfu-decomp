/* unit_09AF1840: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF1840_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_text.h"
#include "unk_lobby.h"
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
typedef float f32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B054C8_lobby_task[];
extern char D_09B0D620_lobby_task[];

extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_08830FAC(Unk089CBBEC *, u16, u16, u16, u16);
extern void func_0882B624(Unk089CBBEC *, u16, u16, u8, u8, u8, s32, s32);
extern u8 func_09AF1668_lobby_task(Unk09B22D70_D80C *);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);

typedef struct Pos {
    u16 x;
    u16 y;
} Pos;

void func_09AF1840_lobby_task(char *arg0) {
    Pos p[7] = {{0x138, 0x20}, {0x8C, 0x18}, {0x24, 4}, {5, 0xF8}, {0, 0x70}, {0x18, 0xFC}, {5, 0x18}};
    s32 i;
    s8 c;
    s16 t;
    char *name;

    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08890E38(D_08A631A8, 0);
    switch (*(s8 *)(arg0 + 2)) {
    case 1:
        for (i = 0; i < *(s8 *)(arg0 + 4); i++) {
            if (i == 1 && func_09AF1668_lobby_task((Unk09B22D70_D80C *)arg0) == 0) {
                c = 9;
            } else {
                c = 0;
            }
            func_08890E38(D_08A631A8, c);
            func_08830FAC(D_089CBBEC, p[0].x, p[0].y + p[2].x * i, p[1].x, p[1].y);
            func_08891474(D_08A631A8, p[0].x + p[2].y, p[0].y + p[3].x + p[2].x * i, D_09B0D620_lobby_task,
                          func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054C8_lobby_task[i]));
        }
        func_0882B624(D_089CBBEC, p[0].x - 0xC, p[2].x * (*(s8 *)(arg0 + 5) + 1), 0, 0xC0, 0x40, 0x8E, 0);
        break;
    case 2:
    case 3:
        t = *(s8 *)(arg0 + 2) == 2 ? (s32)(6.0f - *(s16 *)(arg0 + 0xC)) : *(s16 *)(arg0 + 0xC);
        for (i = 0; i < *(s8 *)(arg0 + 4); i++) {
            if (i == 1 && func_09AF1668_lobby_task((Unk09B22D70_D80C *)arg0) == 0 && i != *(s8 *)(arg0 + 5)) {
                c = 9;
            } else {
                c = 0;
            }
            func_08890E38(D_08A631A8, c);
            name = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054C8_lobby_task[i]);
            if (i == *(s8 *)(arg0 + 5)) {
                f32 dx = (p[3].y - p[0].x) / 6.0f;
                f32 dy = (p[4].x - (p[0].y + p[2].x * i)) / 6.0f;
                f32 dw = (p[4].y - p[1].x) / 6.0f;

                func_08830FAC(D_089CBBEC, p[0].x + dx * t, dy * t + (p[0].y + p[2].x * i), p[1].x + dw * t, p[1].y);
                func_08891474(D_08A631A8, p[2].y + (p[0].x + dx * t), dy * t + (p[0].y + p[3].x + p[2].x * i), D_09B0D620_lobby_task,
                              name);
            } else {
                func_08830FAC(D_089CBBEC, p[0].x + p[6].y * t, p[0].y + p[2].x * i, p[1].x, p[1].y);
                func_08891474(D_08A631A8, p[2].y + (p[0].x + p[6].y * t), p[0].y + p[3].x + p[2].x * i,
                              D_09B0D620_lobby_task, name);
            }
        }
        break;
    default:
        func_08830FAC(D_089CBBEC, p[3].y, p[4].x, p[4].y, p[5].x);
        func_08891474(D_08A631A8, p[5].y, p[6].x, D_09B0D620_lobby_task,
                      func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B054C8_lobby_task[*(s8 *)(arg0 + 5)]));
        break;
    }
}
