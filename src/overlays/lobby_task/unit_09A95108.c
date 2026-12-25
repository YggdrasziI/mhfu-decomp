/* unit_09A95108: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A95108_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"

/* Draws the price list: title first, 5 rows, grey when the player cannot pay. */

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
extern Unk08A631A0 *D_08A631A0;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_089AC8E4;
extern u16 D_09B04D38_lobby_task[];
extern u16 D_09B05CD2_lobby_task;
extern u16 D_09B04D78_lobby_task;
extern u16 D_09B04D7C_lobby_task;
extern u16 D_09B04D86_lobby_task;
extern u16 D_09B04D88_lobby_task;
extern u16 D_09B04D84_lobby_task;
extern s16 D_09B04D9C_lobby_task;
extern s32 D_09B04D90_lobby_task;
extern char D_09B04DA0_lobby_task[];
extern char D_09B04DA8_lobby_task[];
extern char D_09B04DB0_lobby_task[];

extern s32 func_09A94A28_lobby_task(Unk09B22D70_12C5C *, s8);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern s32 func_08853004(Unk089CC438 *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, char *, char *, s32, s32, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_088915B0(Unk08A631A8 *, s16, s16, s8, char *, ...);

void func_09A95108_lobby_task(Unk09B22D70_12C5C *arg0, s32 color) {
    Unk089CBBEC *font = D_089CBBEC;
    char *none;
    s32 i;
    s8 col;

    font->unk534 = 9;
    func_08890E08(D_08A631A8, 0);
    func_08825DA8((Unk089CBBEC *)font);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08890E38(D_08A631A8, 0);
    D_09B04D9C_lobby_task =
        func_08853004(D_089CC438, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05CD2_lobby_task),
                      D_09B04D78_lobby_task + (s32)((u32)D_09B04D7C_lobby_task >> 1), 0xE);
    D_09B04D90_lobby_task = color;
    func_0882F580(D_089CBBEC, (char *)&D_09B04D78_lobby_task,
                  func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05CD2_lobby_task), arg0->unk3, 0xFF, 0);
    none = func_0885151C(D_089CC438, D_089AC8E4);
    for (i = 0; i < 5; i++) {
        if (i < arg0->unk6) {
            col = func_09A94A28_lobby_task(arg0, i) ? 0 : 9;
            switch (D_08A631A0->unkF7A574) {
            case 2:
                func_088915B0(D_08A631A8, D_09B04D84_lobby_task, D_09B04D86_lobby_task + D_09B04D88_lobby_task * i, col,
                              D_09B04DA0_lobby_task, D_09B04D38_lobby_task[i]);
                break;
            case 5:
                func_088915B0(D_08A631A8, D_09B04D84_lobby_task, D_09B04D86_lobby_task + D_09B04D88_lobby_task * i, col,
                              D_09B04DA8_lobby_task, D_09B04D38_lobby_task[i]);
                break;
            default:
                func_088915B0(D_08A631A8, D_09B04D84_lobby_task, D_09B04D86_lobby_task + D_09B04D88_lobby_task * i, col,
                              D_09B04DB0_lobby_task, D_09B04D38_lobby_task[i]);
                break;
            }
        } else {
            func_088915B0(D_08A631A8, D_09B04D84_lobby_task, D_09B04D86_lobby_task + D_09B04D88_lobby_task * i, 9, none);
        }
    }
}
