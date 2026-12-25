/* unit_09A94F20: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A94F20_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

/* Draws the first list: title first, 7 rows, the locked ones with a default text. */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_089AC8E4;
extern u16 D_09B05CD0_lobby_task[];
extern u16 D_09B04D50_lobby_task;
extern u16 D_09B04D54_lobby_task;
extern u16 D_09B04D5E_lobby_task;
extern u16 D_09B04D60_lobby_task;
extern u16 D_09B04D5C_lobby_task;
extern s16 D_09B04D74_lobby_task;
extern s32 D_09B04D68_lobby_task;

extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern s16 func_08853004(Unk089CC438 *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, char *, char *, s32, s32, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_088915B0(Unk08A631A8 *, s16, s16, s8, char *, ...);

void func_09A94F20_lobby_task(Unk09B22D70_12C5C *arg0, s32 color) {
    Unk089CBBEC *font = D_089CBBEC;
    char *none;
    s32 i;

    font->unk534 = 9;
    func_08890E08(D_08A631A8, 0);
    func_08825DA8((Unk089CBBEC *)font);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08890E38(D_08A631A8, 0);
    D_09B04D74_lobby_task =
        func_08853004(D_089CC438, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05CD0_lobby_task[0]),
                      D_09B04D50_lobby_task + (s32)((u32)D_09B04D54_lobby_task >> 1), 0xE);
    D_09B04D68_lobby_task = color;
    func_0882F580(D_089CBBEC, (char *)&D_09B04D50_lobby_task,
                  func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05CD0_lobby_task[0]), arg0->unk2, 0xFF, 0);
    none = func_0885151C(D_089CC438, D_089AC8E4);
    for (i = 0; i < 7; i++) {
        if (i < arg0->unk5) {
            func_088915B0(D_08A631A8, D_09B04D5C_lobby_task, D_09B04D5E_lobby_task + D_09B04D60_lobby_task * i, 0,
                          func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05CD0_lobby_task[i + 2]));
        } else {
            func_088915B0(D_08A631A8, D_09B04D5C_lobby_task, D_09B04D5E_lobby_task + D_09B04D60_lobby_task * i, 9, none);
        }
    }
}
