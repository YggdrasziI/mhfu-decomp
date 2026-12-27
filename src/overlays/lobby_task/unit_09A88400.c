/* unit_09A88400: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A88400_lobby_task.
 */

#include "unk_shop.h"
#include "unk_types_lobby_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09A87D08_r *func_09A88370_lobby_task(Unk09B23820 *, u8);

Unk09A87D08_r *func_09A88400_lobby_task(Unk09B23820 *o, u16 id) {
    s32 i;

    i = 0;
    do {
        Unk09A87D08_r *q = func_09A88370_lobby_task(o, i);
        if (q != 0 && q->unk18 == id) {
            return q;
        }
    } while (++i < 6);
    return 0;
}
