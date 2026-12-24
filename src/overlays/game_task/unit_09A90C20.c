/* unit_09A90C20: 0x09A90C20-0x09A90C98, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A90C20_game_task.
 */
#include "unk_objects.h"

typedef short s16;
typedef unsigned char u8;
typedef int s32;

extern u8 func_088D6A54(UnkObj_A *, unsigned char);

void func_09A90C20_game_task(char *p)
{
    if (func_088D6A54((UnkObj_A *)p, 0x22)) {
        if (func_088D6A54((UnkObj_A *)p, 0x23)) {
            *(s16 *)(p + 0x35E) = 0x18;
        } else {
            *(s16 *)(p + 0x35E) = 0x12;
        }
    } else {
        if (func_088D6A54((UnkObj_A *)p, 0x23)) {
            *(s16 *)(p + 0x35E) = 0xC;
        } else {
            *(s16 *)(p + 0x35E) = 6;
        }
    }
}
