/* unit_09AB13A8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB13A8_lobby_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

void func_09AB13A8_lobby_task(UnkObj_A *o) {
    *(s32 *)((char *)o + 0x1114) = 0;
    *(u8 *)((char *)o + 0x111C) = 1;
    *(s32 *)((char *)o + 0x1118) = -1;
}
