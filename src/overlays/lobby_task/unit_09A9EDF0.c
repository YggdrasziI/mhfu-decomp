/* unit_09A9EDF0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9EDF0_lobby_task.
 */

#include "unk_shop.h"
#include "unk_lobby.h"
#include "unk_objects.h"
#include "unk_classes.h"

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
    Unk089BB034 *e;

    for (i = 0; i < 20; i++) {
        e = (Unk089BB034 *)func_09ADC408_lobby_task(D_09B23A98_lobby_task, i);
        if (e == 0) {
            break;
        }
        if (e->unk4 & 1) {
            e->unk483 = 0;
        }
    }
}
