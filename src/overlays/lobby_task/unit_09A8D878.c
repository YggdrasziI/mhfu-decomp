/* unit_09A8D878: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8D878_lobby_task.
 */
#include "unk_shop.h"
#include "unk_lobby.h"
#include "unk_main.h"
#include "unk_ui.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct Pos {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
    s32 step;
} Pos;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A0 *D_08A631A0;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Pos D_09B04728_lobby_task[];
extern s16 D_09B04740_lobby_task;
extern s16 D_09B04742_lobby_task;
extern s16 D_09B04744_lobby_task;
extern u16 D_09B04746_lobby_task;
extern u16 D_09B047AC_lobby_task;
extern u16 D_09B047AE_lobby_task;
extern u16 D_09B047B0_lobby_task;
extern u16 D_09B047B2_lobby_task;

extern void func_0882AF70(Unk089CBBEC *, u16, u16, u16, s32, s32);
extern void func_0882D8DC(Unk089CBBEC *, u16, u16, u16, u16, u8, u8, u8, u8);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_0882E6F0(Unk089CBBEC *, u16, u16, u16, u8);
extern u8 func_09A7BFA8_lobby_task(Unk09B22D70 *);
extern s8 func_09A884C8_lobby_task(Unk09B23820 *, char *);
extern void func_09A8DA10_lobby_task(Unk09B23820 *, s8);
extern void func_09A8DB58_lobby_task(Unk09B23820 *, s8);

void func_09A8D878_lobby_task(Unk09B23820 *self, char *ent) {
    Pos *p = D_09B04728_lobby_task;
    s32 x, y, w, h;

    func_0882AF70(D_089CBBEC, D_09B04740_lobby_task, D_09B04742_lobby_task, D_09B04744_lobby_task,
                  D_09B04746_lobby_task, 0xB0);
    func_09A8DA10_lobby_task(self, func_09A884C8_lobby_task(self, ent));
    func_09A8DB58_lobby_task(self, *(s8 *)(ent + 0x1C));
    x = D_09B047AC_lobby_task;
    y = D_09B047AE_lobby_task;
    w = D_09B047B0_lobby_task;
    h = D_09B047B2_lobby_task;
    func_0882D8DC(D_089CBBEC, x, y, w, h, 0, 0, 0, 0x80);
    if ((D_08A631A0->unkF7A554 & 0x10) != 0) {
        func_0882A9DC(D_089CBBEC, p[3].x, p[3].y - 2, 0x35);
    }
    if ((u8)func_09A7BFA8_lobby_task(D_09B22D70_lobby_task) == 0) {
        x = p[1].x - 8;
        y = p[1].y;
        func_0882D8DC(D_089CBBEC, x, y, 0x34, 0xE, 0, 0, 0, 0x80);
        if ((self->unk8BA)[self->unk5A] > 1) {
            func_0882E6F0(D_089CBBEC, p[0].x, p[0].y, 0x36, 0xF0);
        }
    }
}
