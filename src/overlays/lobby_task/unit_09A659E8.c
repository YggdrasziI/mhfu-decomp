/* unit_09A659E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A659E8_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_types_lobby_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

/* The table starts 2 bytes lower; the price is the second half of each record. */
extern Unk09B02E0A D_09B02E0A_lobby_task[];

extern u8 func_09A65450_lobby_task(Unk09B22D70_DAE0 *, u32);

void func_09A659E8_lobby_task(Unk09B22D70_DAE0 *self, Unk09A65A78_1 *e, u16 id) {
    e->unk8 = id;
    e->unk0 = D_09B02E0A_lobby_task[id].unk0;
    e->unk4 = 0;
    if (func_09A65450_lobby_task(self, e->unk0) == 0) {
        e->unk4 = 1;
    }
}
