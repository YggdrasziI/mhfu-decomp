/* unit_09A662A0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A662A0_lobby_task.
 */
#include "unk_shop.h"
#include "unk_empty.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

/* Buys the selected entry: pays its price, then gives the item. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct Ent {
    s32 price;
    s32 unk4;
    s32 unk8;
    u16 id;
} Ent;

typedef struct Shop {
    char pad0[7];
    s8 count;
    char pad8[4];
    s32 sel;
    char pad10[0x150];
    Ent ent[1];
} Shop;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C50 *D_08A62C50;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09B23698 *D_09B23698_lobby_task;

extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern void func_0884FC0C(Unk089CC438 *, s32);
extern s32 func_09A80100_lobby_task(Unk09B23698 *, s32);
extern u8 func_09A80130_lobby_task(Unk09B23698 *, s32);
extern void func_0885C5BC(Unk08A62C50 *, s32);
extern void func_0883D66C(Unk089CBBEC *, s32);
extern u8 func_09A7B100_lobby_task(Unk09B22D70 *, s32);
extern void func_09A7B178_lobby_task(Unk09B22D70 *, s32);
extern u16 func_0885ACA8(Unk08A62C50 *, s32, s16);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_088D893C(s32);

void func_09A662A0_lobby_task(Shop *arg0) {
    s32 id = arg0->ent[arg0->sel].id;

    func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 8);
    func_0884FC0C(D_089CC438, -(arg0->ent[arg0->sel].price * arg0->count));
    if ((u8)func_09A80100_lobby_task(D_09B23698_lobby_task, id) == 1) {
        func_0885C5BC(D_08A62C50, id);
        func_0883D66C(D_089CBBEC, id);
        func_09A7B100_lobby_task(D_09B22D70_lobby_task, 4);
    } else if ((u8)func_09A80130_lobby_task(D_09B23698_lobby_task, id) == 1) {
        func_0885C5BC(D_08A62C50, id);
        if ((u16)id == 0x33D) {
            func_09A7B178_lobby_task(D_09B22D70_lobby_task, 5);
        } else if ((u16)id == 0x33E) {
            func_09A7B178_lobby_task(D_09B22D70_lobby_task, 6);
        }
    } else {
        func_0885ACA8(D_08A62C50, id, arg0->count);
    }
    func_088D893C((s32)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
}
