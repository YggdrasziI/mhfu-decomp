/* unit_09A6ADB0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6ADB0_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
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
    u16 x;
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
extern Unk08A631A8 *D_08A631A8;
extern char D_09B030E0_lobby_task[];
extern u16 D_09B05510_lobby_task[];
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern void func_0882FA24(Box *, char *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, Box *, char *, s32, s32, s32);
extern void func_088915B0(Unk08A631A8 *, s16, s16, s8, char *, ...);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);

void func_09A6ADB0_lobby_task(Unk09B22D70_DA88 *self) {
    Box box;
    s16 y;
    s32 i;
    s32 col;

    if (self->unk2 > 1) {
        func_0882FA24(&box, D_09B030E0_lobby_task, 0, 0, 0);
        func_0882F580(D_089CBBEC, &box, 0, self->unk9, 0xFF, 0);
        y = box.y;
        for (i = 0; i < 2; i++, y += box.h) {
            col = (self->unkB & (1 << i)) ? 9 : 0;
            func_088915B0(D_08A631A8, box.x, y, col, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05510_lobby_task[i + 2]));
        }
    }
}
