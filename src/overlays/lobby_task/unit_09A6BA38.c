/* unit_09A6BA38: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6BA38_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Box {
    u16 tx;
    u16 ty;
    u16 tw;
    u8 unk6[6];
    s16 x;
    s16 y;
    s16 h;
    u8 unk12[6];
    s32 color;
    u16 bx;
    u16 by;
    u16 bw;
    u16 bh;
    s16 cx;
} Box;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern char D_09B03180_lobby_task[];
extern u16 D_09B05500_lobby_task;
extern u16 D_09B05502_lobby_task[];
extern u16 D_09B05CF0_lobby_task;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_0882FA24(Box *, char *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, Box *, char *, s32, s32, s32);
extern void func_088915B0(Unk08A631A8 *, s32, s16, s8, char *, ...);

void func_09A6BA38_lobby_task(Unk09B22D70_DA88 *self, s32 gray) {
    Box box;
    char *s;
    u16 *ids;
    s16 y;
    u8 flags;
    s32 i;
    u8 col;
    u8 v;

    s = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05500_lobby_task);
    func_0882FA24(&box, D_09B03180_lobby_task, s, 0, 0);
    if ((u8)gray != 0) {
        box.color = 0x80808080;
    }
    func_0882F580(D_089CBBEC, &box, s, self->unk5, 0xFF, 0);
    v = D_089CC438->unk4A0.unk69254.unk238;
    y = box.y;
    ids = D_09B05502_lobby_task;
    flags = 0;
    if (v != 0) {
        flags |= 8;
    }
    if (v != 2) {
        flags |= 0x10;
    }
    for (i = 0; i < 5; i++, ids++, y += box.h, flags >>= 1) {
        col = (flags & 1) ? 10 : 0;
        func_088915B0(D_08A631A8, box.x, y, col, func_09A7B790_lobby_task(D_09B22D70_lobby_task, *ids));
    }
    func_088915B0(D_08A631A8, box.x, y, 0, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05CF0_lobby_task));
}
