/* unit_09A8FA50: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8FA50_lobby_task.
 */
#include "unk_types_lobby_task.h"
#include "unk_lobby_parts.h"
#include "unk_shop.h"

typedef int s32;
typedef unsigned char u8;

extern Unk09B23820 *D_09B23820_lobby_task;
extern Unk09A87D08_r *func_09A8F988_lobby_task(Unk09B22D70_A780 *);
extern u8 func_09A887C8_lobby_task(Unk09B23820 *, u8, s32);

s32 func_09A8FA50_lobby_task(Unk09B22D70_A780 *arg0) {
    return func_09A887C8_lobby_task(D_09B23820_lobby_task, func_09A8F988_lobby_task(arg0)->unk1D, 1) == 0;
}
