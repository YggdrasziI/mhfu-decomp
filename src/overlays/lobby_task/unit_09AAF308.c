/* unit_09AAF308: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAF308_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern u8 func_09AAF358_lobby_task(UnkObj_A *, Vec *, s32);

u8 func_09AAF308_lobby_task(UnkObj_A *p, Unk09AAF308_1 *e) {
    Vec v;

    if (e->unk2 != 9) {
        return 1;
    }
    v.x = e->unk4;
    v.y = e->unk8;
    v.z = e->unkC;
    v.w = 0.0f;
    return func_09AAF358_lobby_task(p, &v, 0x5A);
}
