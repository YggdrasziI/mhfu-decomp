/* unit_09A9B870: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9B870_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_lobby.h"

typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;

extern Unk09B22D70_D80C *D_09B23B20_lobby_task;
extern void func_09AEF4B8_lobby_task(Unk09B22D70_D80C *);
extern void func_09A95FB8_lobby_task(Unk09B22D70 *, s32);

void func_09A9B870_lobby_task(Unk09B22D70 *p) {
    if (D_09B23B20_lobby_task->unk0 != 0xFF) {
        func_09A95FB8_lobby_task(p, 0);
    } else {
        func_09AEF4B8_lobby_task(D_09B23B20_lobby_task);
        p->unk0 = 9;
    }
}
