/* unit_09A7C4E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7C4E8_lobby_task.
 */
#include "unk_shop.h"
#include "unk_lobby.h"

typedef short s16;
typedef int s32;

extern s32 D_09B0FF88_lobby_task;
extern s32 D_09B239D0_lobby_task;
extern s32 D_09B239D8_lobby_task;
extern s32 D_09B23930_lobby_task;
extern s32 D_09B23938_lobby_task;
extern s32 D_09B23940_lobby_task;
extern s32 D_09B23948_lobby_task;
extern s32 D_09B0FF80_lobby_task;
extern s32 D_09B0FF98_lobby_task;
extern s32 D_09B0FFA0_lobby_task;
extern s32 D_09B23B20_lobby_task;
extern s32 D_09B23928_lobby_task;
extern Unk09B23820 *D_09B23820_lobby_task;
extern Unk09B23698 *D_09B23698_lobby_task;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_0890BFA4(char *);

/* Inlined destructor of a member: clears its singleton pointer. */
#define DESTROY(off, inst)          \
    if (((char *)arg0 + (off)) != 0) {      \
        if (((char *)arg0 + (off)) != 0) {  \
            inst = 0;               \
        }                           \
    }

Unk09B22D70 *func_09A7C4E8_lobby_task(Unk09B22D70 *arg0, s16 arg1) {
    if (arg0 != 0) {
        DESTROY(0x12C74, D_09B0FF88_lobby_task)
        DESTROY(0x12C64, D_09B239D0_lobby_task)
        DESTROY(0x12C5C, D_09B239D8_lobby_task)
        DESTROY(0x12BB0, D_09B23930_lobby_task)
        DESTROY(0x12BA8, D_09B23938_lobby_task)
        DESTROY(0x12B94, D_09B23940_lobby_task)
        DESTROY(0x12B58, D_09B23948_lobby_task)
        DESTROY(0x12B10, D_09B0FF80_lobby_task)
        DESTROY(0xDAE0, D_09B0FF98_lobby_task)
        DESTROY(0xDA88, D_09B0FFA0_lobby_task)
        DESTROY(0xD80C, D_09B23B20_lobby_task)
        DESTROY(0xA780, D_09B23928_lobby_task)
        DESTROY(0x9E5C, D_09B23820_lobby_task)
        DESTROY(0x40, D_09B23698_lobby_task)
        if (arg0 != 0) {
            D_09B22D70_lobby_task = 0;
        }
        if (arg1 > 0) {
            func_0890BFA4((char *)arg0);
        }
    }
    return arg0;
}
