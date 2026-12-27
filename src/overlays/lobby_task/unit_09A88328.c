/* unit_09A88328: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A88328_lobby_task.
 */
#include "unk_shop.h"
#include "unk_types_lobby_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

Unk09A87D08_r *func_09A88328_lobby_task(Unk09B23820 *o, u16 id) {
    s32 *e;

    for (e = o->unk70; *e != 0; e++) {
        Unk09A87D08_r *q = (Unk09A87D08_r *)(*e + (s32)((char *)o->unk74));
        if (q->unk18 == id) {
            return q;
        }
    }
    return 0;
}
