/* unit_09A85B90: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A85B90_lobby_task.
 */
#include "unk_objects.h"
#include "unk_shop.h"
#include "unk_draw.h"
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

/* Draws the window of the model viewer and its text lines. */

typedef struct { s16 x, y; } Pt;
typedef struct { u16 x, y; } UPt;
typedef struct { s32 unk0; char *name; s16 type; u8 kind; u8 unkB; u16 id; u16 unkE; } Ent;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CBFFC *D_089CBFFC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04E00_lobby_task;
extern u16 D_09B04E02_lobby_task;
extern u16 D_09B04E04_lobby_task;
extern u16 D_09B04E6C_lobby_task;
extern u16 D_09B04E6E_lobby_task;
extern char D_09B04160_lobby_task[];

extern void func_08827918(Unk089CBBEC *, s32, s32, char *, s32, s32);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_0882DCA0(Unk089CBBEC *, u16, u16, u16, u16, s32);
extern void func_08838B08(Unk089CBBEC *, s16, s16, s16, s16, u32, u8);
extern void func_0884C9B8(Unk089CBFFC *, s32, UnkObj_A *, s32);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern s32 func_09A85B68_lobby_task(Unk09B23698 *);
extern s32 func_09AA6520_lobby_task(Unk09B23698 *, u16);
extern s32 func_09AA6530_lobby_task(Unk09B23698 *, u8, u16);

#define TXT(id) func_09A7B790_lobby_task(D_09B22D70_lobby_task, id)

void func_09A85B90_lobby_task(Unk09B23698 *arg0) {
    UPt pos[5] = { { 8, 104 }, { 224, 152 }, { 120, 166 }, { 8, 256 }, { 192, 16 } };
    UPt off[4] = { { 92, 0 }, { 110, 2 }, { 0, 0 }, { 20, 2 } };
    u8 kind = (*(Ent **)((char *)arg0 + 0x10))[arg0->unk40].kind;
    u16 id = (*(Ent **)((char *)arg0 + 0x10))[arg0->unk40].id;
    u8 shown;
    u16 x;
    u16 y;
    char *text;

    func_0882DCA0(D_089CBBEC, pos[0].x, pos[0].y, pos[1].x, pos[1].y, 0xFF);
    if (arg0->unk48 == 0) {
        return;
    }
    func_08890DE8(D_08A631A8, 14, 14);
    func_08890E38(D_08A631A8, 0);
    shown = 0;
    if (arg0->unk2B == 1) {
        if (D_089CC438->unk6ADDE == 0) {
            if ((u8)func_09A85B68_lobby_task(arg0) == 1) {
                func_08890E38(D_08A631A8, 0);
            } else {
                func_08890E38(D_08A631A8, 9);
            }
            func_08827918(D_089CBBEC, pos[2].x, pos[2].y, TXT(D_09B04E6C_lobby_task), 14, 16);
        } else {
            shown = 1;
        }
    } else if ((u8)func_09AA6520_lobby_task(arg0, id) == 0 &&
               (u8)func_09AA6530_lobby_task(arg0, kind, id) == 0) {
        func_0884C9B8(D_089CBFFC, 0x10, (UnkObj_A *)(*(char **)((char *)arg0 + 0x9E0C)), 1);
        shown = 1;
    } else {
        func_08890E38(D_08A631A8, 2);
        func_08827918(D_089CBBEC, pos[2].x, pos[2].y, TXT(D_09B04E6E_lobby_task), 14, 16);
        func_08890E38(D_08A631A8, 0);
        shown = 1;
    }
    if (shown) {
        y = pos[3].y;
        x = pos[3].x;
        func_08838B08(D_089CBBEC, x, y, pos[4].x, pos[4].y, 0x801D3905, 0);
        func_0882A9DC(D_089CBBEC, x + off[0].x, y + off[0].y, 0x38);
        func_08891474(D_08A631A8, x + off[1].x, y + off[1].y, D_09B04160_lobby_task,
                      TXT(D_09B04E00_lobby_task));
        func_0882A9DC(D_089CBBEC, x + off[2].x, y + off[2].y, 0x36);
        if (*(u8 *)(*(char **)((char *)arg0 + 0x9E0C) + 0x10FD) == 1) {
            text = TXT(D_09B04E04_lobby_task);
        } else {
            text = TXT(D_09B04E02_lobby_task);
        }
        func_08891474(D_08A631A8, x + off[3].x, y + off[3].y, D_09B04160_lobby_task, text);
    }
}
