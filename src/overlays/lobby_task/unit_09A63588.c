/* unit_09A63588: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A63588_lobby_task.
 */
#include "unk_types_boot.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_types_game_sub.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern u16 D_089AC578;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09CD0610 D_09B02DE0_lobby_task;
extern s16 D_09B02DE8_lobby_task;
extern u8 D_09B02DF8_lobby_task[];
extern char D_09B02E00_lobby_task[];
extern u16 D_09B05238_lobby_task[];
extern u16 D_09B05278_lobby_task;
extern s8 D_09B0FF90_lobby_task;

extern void func_08825DA8(Unk089CBBEC *);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_0882F580(Unk089CBBEC *, Unk0882F580_1 *, char *, s32, s32, s32);
extern void func_0882FA24(Unk0882F580_1 *, Unk09CD0610 *, s32, s16, s16);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_08890E08(Unk08A631A8 *, s8);
extern s32 func_08890E48(Unk08A631A8 *, char *);
extern void func_088915B0(Unk08A631A8 *, s16, s16, s8, char *, ...);
extern s32 func_09A63848_lobby_task(Unk09B22D70_12C74 *, u8);
extern s32 func_09A63908_lobby_task(Unk09B22D70_12C74 *, u8);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);

void func_09A63588_lobby_task(Unk09B22D70_12C74 *arg0) {
    s16 wid[7] = { 0x18, 0x18, 0x1C, 0x1E, 0x18, 0x1E, 0x18 };
    Unk0882F580_1 box;
    s32 lang = D_08A631A0->unkF7A574;
    Unk089CBBEC *font;
    char *title;
    s32 id;
    s16 y;
    s8 color;
    s32 i;
    u8 *ids;
    s16 x2;
    char *name;
    s16 y2;

    if (D_09B0FF90_lobby_task == 0) {
        D_09B02DE8_lobby_task = wid[lang];
        D_09B0FF90_lobby_task = 1;
    }
    font = D_089CBBEC;
    font->unk534 = 0xA;
    func_08890E08(D_08A631A8, 1);
    func_08825DA8((Unk089CBBEC *)font);
    func_0882FA24(&box, &D_09B02DE0_lobby_task, 1, 0, 0);
    title = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05278_lobby_task);
    box.unk24 = box.unk0 + ((box.unk4 - func_08890E48(D_08A631A8, title) * 7) >> 1);
    func_0882F580(D_089CBBEC, &box, title, arg0->unk0, 0xFF, 0);
    y = (u16)box.unkE;
    for (i = 0, ids = D_09B02DF8_lobby_task; i < 6; i++, ids++, y += 0x10) {
        color = 0xA;
        if ((u8)func_09A63908_lobby_task(arg0, i) == 0) {
            id = 0x25;
        } else {
            id = *ids;
            if ((u8)func_09A63848_lobby_task(arg0, i) == 1) {
                color = 0;
            }
        }
        {
            char *str = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05238_lobby_task[id]);

            func_088915B0(D_08A631A8, box.unkC, y, color, D_09B02E00_lobby_task, str);
        }
    }
    name = func_0885151C(D_089CC438, D_089AC578);
    x2 = box.unk0 + box.unk4 - 0x1C - func_08890E48(D_08A631A8, name) * 7;
    y2 = (u16)box.unkE + (u16)box.unk10 * 6;
    func_0882A9DC(D_089CBBEC, x2, y2 - 1, 0x33);
    func_088915B0(D_08A631A8, (s16)(x2 + 0x10), (s16)(y2 + 1), 0, D_09B02E00_lobby_task, name);
}
