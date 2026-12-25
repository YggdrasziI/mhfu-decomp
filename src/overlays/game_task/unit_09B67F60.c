/* unit_09B67F60: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B67F60_game_task.
 * Reads five element values of the item of `obj` and keeps the last positive
 * one in *value, with one bit per element in *flags.
 */
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern s16 func_088DA398(UnkObj_A *, u8);

void func_09B67F60_game_task(char *arg0, void *obj, u16 *flags, u8 *value)
{
    char *o = (char *)obj;
    s16 v;

    *flags = 0;
    *value = 0;
    v = func_088DA398((UnkObj_A *)o, 0);
    if (v > 0) {
        *flags |= 0x10;
        *value = v;
    }
    v = func_088DA398((UnkObj_A *)o, 1);
    if (v > 0) {
        *flags |= 0x20;
        *value = v;
    }
    v = func_088DA398((UnkObj_A *)o, 2);
    if (v > 0) {
        *flags |= 0x40;
        *value = v;
    }
    v = func_088DA398((UnkObj_A *)o, 3);
    if (v > 0) {
        *flags |= 0x100;
        *value = v;
    }
    v = func_088DA398((UnkObj_A *)o, 7);
    if (v > 0) {
        *flags |= 0x80;
        *value = v;
    }
}
