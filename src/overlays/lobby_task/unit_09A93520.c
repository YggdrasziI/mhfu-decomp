/* unit_09A93520: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A93520_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"

/* Draws the window of the three choices and the text of the current one. */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04CB0_lobby_task[];
extern u16 D_09B04CBC_lobby_task;
extern u16 D_09B04CBE_lobby_task;
extern u16 D_09B04CC0_lobby_task;
extern u32 D_09B04CC8_lobby_task;
extern u16 D_09B04CD8_lobby_task[];
extern u16 D_09B05CA8_lobby_task[];
extern u16 D_09B05CB0_lobby_task[];

extern void func_08825DA8(Unk089CBBEC *);
extern void func_0882F580(Unk089CBBEC *, u16 *, char *, s32, s32, s32);
extern void func_0882FC50(Unk089CBBEC *, u16 *, char *, s32);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);

void func_09A93520_lobby_task(Unk09B22D70_12BA8 *arg0, u32 color) {
    s32 i;
    Unk089CBBEC *draw = D_089CBBEC;

    draw->unk534 = 0xA;
    func_08890E08(D_08A631A8, 1);
    func_08825DA8((Unk089CBBEC *)draw);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08890E38(D_08A631A8, 0);
    D_09B04CC8_lobby_task = color;
    func_0882F580(D_089CBBEC, D_09B04CB0_lobby_task, 0, arg0->unk2, 0xFF, 0);
    for (i = 0; i < 3; i++) {
        if (color == 0x8000C040) {
            func_08890E38(D_08A631A8, 0);
        } else if (i == arg0->unk2) {
            func_08890E38(D_08A631A8, 0);
        } else {
            func_08890E38(D_08A631A8, 0xA);
        }
        func_08891474(D_08A631A8, D_09B04CBC_lobby_task, D_09B04CBE_lobby_task + D_09B04CC0_lobby_task * i,
                      func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05CA8_lobby_task[i]));
    }
    func_0882FC50(D_089CBBEC, D_09B04CD8_lobby_task,
                  func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05CB0_lobby_task[arg0->unk2]), 0xFF);
}
