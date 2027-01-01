/* unit_09A65A48: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A65A48_lobby_task.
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
extern Unk09B02E0A D_09B02E08_lobby_task[];

void func_09A65A48_lobby_task(Unk09B22D70_DAE0 *self, Unk09A65A78_1 *e, u16 id) {
    e->unk8 = id;
    e->unk0 = D_09B02E08_lobby_task[id].unk2;
    e->unk4 = 2;
}
