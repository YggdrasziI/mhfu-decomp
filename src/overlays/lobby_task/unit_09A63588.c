/* unit_09A63588: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A63588_lobby_task.
 */
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    u16 x, y;
    u8 b4, b5, b6, b7;
    s16 h8;
    u16 hA;
    s32 wC;
    s32 w10;
} Src;

typedef struct {
    u16 x, y, w, h;
    u8 b8, b9, bA, bB;
    u16 hC;
    u16 hE;
    u16 h10, h12;
    s32 w14;
    s32 w18;
    u16 h1C, h1E, h20, h22, h24, h26;
} Dst;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern u16 D_089AC578;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Src D_09B02DE0_lobby_task;
extern s16 D_09B02DE8_lobby_task;
extern u8 D_09B02DF8_lobby_task[];
extern char D_09B02E00_lobby_task[];
extern u16 D_09B05238_lobby_task[];
extern u16 D_09B05278_lobby_task;
extern s8 D_09B0FF90_lobby_task;

extern void func_08825DA8(Unk089CBBEC *);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_0882F580(Unk089CBBEC *, Dst *, char *, s32, s32, s32);
extern void func_0882FA24(Dst *, Src *, s32, s16, s16);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_08890E08(Unk08A631A8 *, s8);
extern s32 func_08890E48(Unk08A631A8 *, char *);
extern void func_088915B0(Unk08A631A8 *, s16, s16, s8, char *, ...);
extern s32 func_09A63848_lobby_task(char *, u8);
extern s32 func_09A63908_lobby_task(char *, u8);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);

void func_09A63588_lobby_task(char *arg0) {
    s16 wid[7] = { 0x18, 0x18, 0x1C, 0x1E, 0x18, 0x1E, 0x18 };
    Dst box;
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
    box.h24 = box.x + ((box.w - func_08890E48(D_08A631A8, title) * 7) >> 1);
    func_0882F580(D_089CBBEC, &box, title, *(s8 *)arg0, 0xFF, 0);
    y = box.hE;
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

            func_088915B0(D_08A631A8, box.hC, y, color, D_09B02E00_lobby_task, str);
        }
    }
    name = func_0885151C(D_089CC438, D_089AC578);
    x2 = box.x + box.w - 0x1C - func_08890E48(D_08A631A8, name) * 7;
    y2 = box.hE + box.h10 * 6;
    func_0882A9DC(D_089CBBEC, x2, y2 - 1, 0x33);
    func_088915B0(D_08A631A8, (s16)(x2 + 0x10), (s16)(y2 + 1), 0, D_09B02E00_lobby_task, name);
}
