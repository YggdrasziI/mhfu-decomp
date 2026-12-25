/* unit_09A9AF68: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9AF68_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_lobby.h"

typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;

extern Unk09B22D70_D80C *D_09B23B20_lobby_task;
extern void func_09AEF4B8_lobby_task(Unk09B22D70_D80C *);

void func_09A9AF68_lobby_task(Unk09B22D70 *p) {
    func_09AEF4B8_lobby_task(D_09B23B20_lobby_task);
    p->unk0 = 9;
}
