/* unit_09A6B140: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6B140_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_types_boot.h"
#include "unk_types_game_sub.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern Unk09CD0610 D_09B03110_lobby_task;
extern u16 D_09B05520_lobby_task[];
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern void func_09A6BA38_lobby_task(Unk09B22D70_DA88 *, s32);
extern void func_0882FA24(Unk0882F580_1 *, Unk09CD0610 *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, Unk0882F580_1 *, char *, s32, s32, s32);
extern void func_088915B0(Unk08A631A8 *, s16, s16, s8, char *, ...);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09A6BBC8_lobby_task(Unk09B22D70_DA88 *, s32, u8);

void func_09A6B140_lobby_task(Unk09B22D70_DA88 *self) {
    Unk0882F580_1 box;
    u16 *ids;
    s16 y;
    s32 i;
    u8 col;

    if (D_08A631A0->unkF7A574 == 5) {
        D_09B03110_lobby_task.unk0 = 0xE8;
        D_09B03110_lobby_task.unk8 = 0xD;
    }
    func_09A6BA38_lobby_task(self, 1);
    func_0882FA24(&box, &D_09B03110_lobby_task, 0, 0, 0);
    func_0882F580(D_089CBBEC, &box, 0, self->unk9, 0xFF, 0);
    y = box.unkE;
    ids = D_09B05520_lobby_task;
    for (i = 0; i < 2; i++, y += box.unk10, ids++) {
        col = i == self->unk11 ? 5 : 0;
        func_088915B0(D_08A631A8, box.unkC, y, col, func_09A7B790_lobby_task(D_09B22D70_lobby_task, *ids));
    }
    func_09A6BBC8_lobby_task(self, 8, 0);
}
