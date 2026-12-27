/* unit_09A91220: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A91220_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_shop.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_types_lobby_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09B04AB0 D_09B04AB0_lobby_task[];
extern u16 D_09B04ABC_lobby_task;
extern s16 D_09B04ABE_lobby_task;
extern u16 D_09B04AC0_lobby_task;
extern u16 D_09B04AC2_lobby_task;
extern u16 D_09B04B1C_lobby_task;
extern u16 D_09B04B1E_lobby_task;
extern u16 D_09B04B20_lobby_task;
extern u16 D_09B04B22_lobby_task;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A0 *D_08A631A0;
extern Unk09B23820 *D_09B23820_lobby_task;

extern void func_0882AF70(Unk089CBBEC *, s32, u16, s32, s32, s32);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_0882D8DC(Unk089CBBEC *, u16, u16, u16, u16, u8, u8, u8, u8);
extern s8 func_09A884C8_lobby_task(Unk09B23820 *, Unk09A87D08_r *);
extern void func_09A8DA10_lobby_task(Unk09B23820 *, s8);
extern void func_09A8DB58_lobby_task(Unk09B23820 *, s8);

/* Frame of the quest sheet. */
void func_09A91220_lobby_task(Unk09B22D70_A780 *self, Unk09A87D08_r *rec) {
    Unk09B04AB0 *t = D_09B04AB0_lobby_task;
    s32 x;
    s32 y;
    s32 w;
    s32 h;

    func_0882AF70(D_089CBBEC, D_09B04ABC_lobby_task, D_09B04ABE_lobby_task, D_09B04AC0_lobby_task, D_09B04AC2_lobby_task, 0xB0);
    func_09A8DA10_lobby_task(D_09B23820_lobby_task, func_09A884C8_lobby_task(D_09B23820_lobby_task, rec));
    func_09A8DB58_lobby_task(D_09B23820_lobby_task, rec->unk1C);
    x = D_09B04B1C_lobby_task;
    y = D_09B04B1E_lobby_task;
    w = D_09B04B20_lobby_task;
    h = D_09B04B22_lobby_task;
    func_0882D8DC(D_089CBBEC, x, y, w, h, 0, 0, 0, 0x80);
    if (D_08A631A0->unkF7A554 & 0x10) {
        x = (u16)t[2].unk0;
        y = t[2].unk2;
        func_0882A9DC(D_089CBBEC, x, (u16)(y - 2), 0x35);
    }
}
