/* unit_09AAF308: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAF308_lobby_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern u8 func_09AAF358_lobby_task(UnkObj_A *, Vec *, s32);

u8 func_09AAF308_lobby_task(UnkObj_A *p, char *e) {
    Vec v;

    if (*(u16 *)(e + 2) != 9) {
        return 1;
    }
    v.x = *(f32 *)(e + 4);
    v.y = *(f32 *)(e + 8);
    v.z = *(f32 *)(e + 0xC);
    v.w = 0.0f;
    return func_09AAF358_lobby_task(p, &v, 0x5A);
}
