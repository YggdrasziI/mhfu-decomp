/* unit_09A8BCC0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8BCC0_lobby_task.
 */
#include "unk_shop.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern u8 D_089A8184[];
extern char *func_09A87D08_lobby_task(Unk09B23820 *, u16);

u8 func_09A8BCC0_lobby_task(Unk09B23820 *o) {
    char *e;
    u16 id;
    u8 i;

    e = func_09A87D08_lobby_task(o, o->unk58);
    id = *(u16 *)(e + 0x24);
    if (*(s32 *)e & 0x80) {
        for (i = 0; i < 8; i++) {
            if (D_089A8184[i] == id) {
                return i;
            }
        }
    }
    return 0xFF;
}
