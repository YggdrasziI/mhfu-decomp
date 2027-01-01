/* unit_09A6ADB0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6ADB0_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_text.h"
#include "unk_lobby.h"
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
extern Unk08A631A8 *D_08A631A8;
extern Unk09CD0610 D_09B030E0_lobby_task;
extern u16 D_09B05510_lobby_task[];
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern void func_0882FA24(Unk0882F580_1 *, Unk09CD0610 *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, Unk0882F580_1 *, char *, s32, s32, s32);
extern void func_088915B0(Unk08A631A8 *, s16, s16, s8, char *, ...);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);

void func_09A6ADB0_lobby_task(Unk09B22D70_DA88 *self) {
    Unk0882F580_1 box;
    s16 y;
    s32 i;
    s32 col;

    if (self->unk2 > 1) {
        func_0882FA24(&box, &D_09B030E0_lobby_task, 0, 0, 0);
        func_0882F580(D_089CBBEC, &box, 0, self->unk9, 0xFF, 0);
        y = box.unkE;
        for (i = 0; i < 2; i++, y += box.unk10) {
            col = (self->unkB & (1 << i)) ? 9 : 0;
            func_088915B0(D_08A631A8, box.unkC, y, col, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05510_lobby_task[i + 2]));
        }
    }
}
