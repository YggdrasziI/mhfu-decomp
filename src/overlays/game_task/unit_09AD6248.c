/* unit_09AD6248: 0x09AD6248-0x09AD62C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD6248_game_task.
 */
#include "unk_objects.h"

/* func_09AD6248_game_task (game_task.ovl, ULES01213)
 *
 * Dispatches on the byte at 0x16 of `e` to one of three callees, passing the
 * halfword at 0x1C. Field names are their offsets.
 */

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern void func_09ACC180_game_task(Unk09AC46B0 *o, s32 v);
extern void func_09ACC0F8_game_task(Unk09AC46B0 *o, s32 v);
extern void func_09ACC230_game_task(Unk09AC46B0 *o, s32 v);

void func_09AD6248_game_task(UnkObj_A *o, char *e) {
    switch (*(u8 *)(e + 0x16)) {
    case 0:
        return;
    case 1:
        func_09ACC180_game_task((Unk09AC46B0 *)o, *(s16 *)(e + 0x1C));
        return;
    case 2:
        func_09ACC0F8_game_task((Unk09AC46B0 *)o, *(s16 *)(e + 0x1C));
        return;
    case 3:
        func_09ACC230_game_task((Unk09AC46B0 *)o, *(s16 *)(e + 0x1C));
        return;
    }
}
