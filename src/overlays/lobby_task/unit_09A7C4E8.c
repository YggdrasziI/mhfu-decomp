/* unit_09A7C4E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7C4E8_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_shop.h"
#include "unk_lobby.h"

typedef short s16;

extern Unk09B22D70_12C74 *D_09B0FF88_lobby_task;
extern Unk09B22D70_12C64 *D_09B239D0_lobby_task;
extern Unk09B22D70_12C5C *D_09B239D8_lobby_task;
extern Unk09B22D70_12BB0 *D_09B23930_lobby_task;
extern Unk09B22D70_12BA8 *D_09B23938_lobby_task;
extern Unk09B22D70_12B94 *D_09B23940_lobby_task;
extern Unk09B22D70_12B58 *D_09B23948_lobby_task;
extern Unk09B22D70_12B10 *D_09B0FF80_lobby_task;
extern Unk09B22D70_DAE0 *D_09B0FF98_lobby_task;
extern Unk09B22D70_DA88 *D_09B0FFA0_lobby_task;
extern Unk09B22D70_D80C *D_09B23B20_lobby_task;
extern Unk09B22D70_A780 *D_09B23928_lobby_task;
extern Unk09B23820 *D_09B23820_lobby_task;
extern Unk09B23698 *D_09B23698_lobby_task;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_0890BFA4(char *);

/* Inlined destructor of a member: clears its singleton pointer. */
#define DESTROY(part, inst)         \
    if (&arg0->part != 0) {         \
        if (&arg0->part != 0) {     \
            inst = 0;               \
        }                           \
    }

Unk09B22D70 *func_09A7C4E8_lobby_task(Unk09B22D70 *arg0, s16 arg1) {
    if (arg0 != 0) {
        DESTROY(unk12C74, D_09B0FF88_lobby_task)
        DESTROY(unk12C64, D_09B239D0_lobby_task)
        DESTROY(unk12C5C, D_09B239D8_lobby_task)
        DESTROY(unk12BB0, D_09B23930_lobby_task)
        DESTROY(unk12BA8, D_09B23938_lobby_task)
        DESTROY(unk12B94, D_09B23940_lobby_task)
        DESTROY(unk12B58, D_09B23948_lobby_task)
        DESTROY(unk12B10, D_09B0FF80_lobby_task)
        DESTROY(unkDAE0, D_09B0FF98_lobby_task)
        DESTROY(unkDA88, D_09B0FFA0_lobby_task)
        DESTROY(unkD80C, D_09B23B20_lobby_task)
        DESTROY(unkA780, D_09B23928_lobby_task)
        DESTROY(unk9E5C, D_09B23820_lobby_task)
        DESTROY(unk40, D_09B23698_lobby_task)
        if (arg0 != 0) {
            D_09B22D70_lobby_task = 0;
        }
        if (arg1 > 0) {
            func_0890BFA4((char *)arg0);
        }
    }
    return arg0;
}
