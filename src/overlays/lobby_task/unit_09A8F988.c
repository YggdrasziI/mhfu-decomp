/* unit_09A8F988: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8F988_lobby_task.
 */
#include "unk_types_lobby_task.h"
#include "unk_lobby_parts.h"

typedef int s32;
typedef unsigned short u16;

Unk09A87D08_r *func_09A8F988_lobby_task(Unk09B22D70_A780 *arg0) {
    if (arg0->unk4 >= 60000) {
        return (Unk09A87D08_r *)(*((s32 *)arg0->unk10) + (*(s32 *)&arg0->unk18));
    } else {
        return (Unk09A87D08_r *)(*((s32 *)arg0->unkC) + (*(s32 *)&arg0->unk14));
    }
}
