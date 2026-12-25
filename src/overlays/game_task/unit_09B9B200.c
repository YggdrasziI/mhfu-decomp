/* unit_09B9B200: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9B200_game_task.
 */
#include "unk_nodes.h"
#include "unk_main.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09B9B200_game_task(Unk09C18FD0_502C *o, char *e)
{
    *(s16 *)(e + 0x28) = func_088900C4(D_08A631A0, 1);
    *(s16 *)(e + 0x2A) = (func_088900C4(D_08A631A0, 1) & 0x1FF) - 0x100;
}
