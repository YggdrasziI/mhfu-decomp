/* unit_09B9E990: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9E990_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

void func_09B9E990_game_task(char *p, Unk09A652A0 *o) {
    *(s8 *)&o->unk13CC += 1;
    *(u8 *)(p + 0x8B) = 2;
}
