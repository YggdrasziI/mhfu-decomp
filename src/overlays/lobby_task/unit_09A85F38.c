/* unit_09A85F38: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A85F38_lobby_task.
 */
#include "unk_shop.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

/* Draws the detail window of one item: icon, name, rarity and price lines, description window. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct Item {      /* 0x18 bytes */
    char pad0[2];
    u8 unk2;
    char pad3[0x13];
    u16 unk16;
} Item;

typedef struct Kind {      /* 0x10 bytes */
    u8 unk0;
    char pad1[0xF];
} Kind;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Item D_0899D198[];
extern Kind D_089779D4[];
extern u16 D_089AC8EE;
extern u16 D_089AC9CC;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04F1A_lobby_task;
extern char D_09B04580_lobby_task[];
extern u16 D_09B0458C_lobby_task;
extern u16 D_09B0458E_lobby_task;
extern u16 D_09B04590_lobby_task;
extern char D_09B045A8_lobby_task[];
extern u16 D_09B045B4_lobby_task;
extern u16 D_09B045B6_lobby_task;
extern s32 D_09B045B8_lobby_task;

extern char *func_08851528(Unk089CC438 *, u16);
extern char *func_08851534(Unk089CC438 *, u16);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_0882E2C0(Unk089CBBEC *, u16, s32, u16, u16, u16, u8, s32);
extern void func_0882F580(Unk089CBBEC *, char *, char *, s32, s32, s32);
extern void func_0882FC50(Unk089CBBEC *, char *, char *, s32);
extern u8 func_088303A0(Unk089CBBEC *, s32);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern s32 func_08890E48(Unk08A631A8 *, char *);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09A7BF18_lobby_task(Unk09B22D70 *, s32, char *);
extern void func_09A82090_lobby_task(Unk09B23698 *, s32);
extern void func_09A82170_lobby_task(Unk09B23698 *, u16, s16, s16, s32);

void func_09A85F38_lobby_task(Unk09B23698 *arg0, u16 id) {
    char buf[0x100];
    Item *item = &D_0899D198[id];
    Kind *kind = &D_089779D4[item->unk16];
    char *str;
    u16 x;
    u16 y;

    func_0882F580(D_089CBBEC, D_09B04580_lobby_task, func_08851528(D_089CC438, id), -1, 0xFF, 0);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08890E38(D_08A631A8, 0);
    func_0882E2C0(D_089CBBEC, id, D_09B0458C_lobby_task, D_09B0458E_lobby_task + 8, 0x18, 0x18, 1, 0xFF);
    x = D_09B0458C_lobby_task + 0x1C;
    y = D_09B0458E_lobby_task;
    str = func_08851534(D_089CC438, id);
    func_088920A8(D_08A631A8, x, y, str);
    x = D_09B0458C_lobby_task;
    y = D_09B0458E_lobby_task + D_09B04590_lobby_task * 3;
    str = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04F1A_lobby_task);
    func_08890E38(D_08A631A8, 5);
    func_08891474(D_08A631A8, x, y, str);
    x += (u16)((func_08890E48(D_08A631A8, str) + 1) * 7);
    func_09A7BF18_lobby_task(D_09B22D70_lobby_task, kind->unk0, buf);
    func_08890E38(D_08A631A8, 0);
    func_08891474(D_08A631A8, x, y, buf);
    x = D_09B0458C_lobby_task;
    y = D_09B0458E_lobby_task + D_09B04590_lobby_task * 4;
    str = func_0885151C(D_089CC438, D_089AC8EE);
    func_08890E38(D_08A631A8, 5);
    func_08891474(D_08A631A8, x, y, str);
    func_09A7BF18_lobby_task(D_09B22D70_lobby_task, item->unk2 + 1, buf);
    func_08890E38(D_08A631A8, func_088303A0(D_089CBBEC, item->unk2));
    x += 0x38;
    func_08891474(D_08A631A8, x, y, buf);
    func_0882FC50(D_089CBBEC, D_09B045A8_lobby_task, func_0885151C(D_089CC438, D_089AC9CC), 0xFF);
    x = D_09B045B4_lobby_task;
    y = D_09B045B6_lobby_task + D_09B045B8_lobby_task;
    func_09A82170_lobby_task(arg0, id, x, y, 1);
    func_09A82090_lobby_task(arg0, 1);
}
