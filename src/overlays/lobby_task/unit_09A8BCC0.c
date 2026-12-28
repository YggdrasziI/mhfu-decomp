/* unit_09A8BCC0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8BCC0_lobby_task.
 */
#include "unk_shop.h"
#include "unk_types_lobby_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern u8 D_089A8184[];
extern Unk09A87D08_r *func_09A87D08_lobby_task(Unk09B23820 *, u16);

u8 func_09A8BCC0_lobby_task(Unk09B23820 *o) {
    Unk09A87D08_r *e;
    u16 id;
    u8 i;

    e = func_09A87D08_lobby_task(o, o->unk58);
    id = e->unk24;
    if (e->unk0 & 0x80) {
        for (i = 0; i < 8; i++) {
            if (D_089A8184[i] == id) {
                return i;
            }
        }
    }
    return 0xFF;
}
