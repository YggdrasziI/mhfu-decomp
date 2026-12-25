/* unit_09A62230: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A62230_lobby_task.
 */
#include "unk_lobby_parts.h"

typedef signed char s8;
typedef unsigned char u8;

extern void func_09A622B0_lobby_task(Unk09B22D70_12B10 *);
extern void func_09A62490_lobby_task(Unk09B22D70_12B10 *);
extern void func_09A62570_lobby_task(Unk09B22D70_12B10 *);

void func_09A62230_lobby_task(Unk09B22D70_12B10 *arg0) {
    if (arg0->unk3F != 0) {
        return;
    }
    switch (arg0->unk2A) {
    case 0:
    case 1:
        func_09A622B0_lobby_task(arg0);
        func_09A62490_lobby_task(arg0);
        break;
    case 2:
        func_09A62570_lobby_task(arg0);
        func_09A62490_lobby_task(arg0);
        break;
    }
}
