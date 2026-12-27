/* unit_09A9EDF0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9EDF0_lobby_task.
 */

#include "unk_shop.h"
#include "unk_lobby.h"
#include "unk_objects.h"

#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09B23A98 *D_09B23A98_lobby_task;

extern char *func_09ADC408_lobby_task(Unk09B23A98 *, s32);

void func_09A9EDF0_lobby_task(Unk09B22D70 *p) {
    s32 i;
    UnkObj_A *e;

    for (i = 0; i < 20; i++) {
        e = (UnkObj_A *)func_09ADC408_lobby_task(D_09B23A98_lobby_task, i);
        if (e == 0) {
            break;
        }
        if (e->unk4 & 1) {
            *(s8 *)((char *)e + 0x483) = 0;
        }
    }
}
