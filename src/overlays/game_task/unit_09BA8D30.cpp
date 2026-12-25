/* unit_09BA8D30: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA8D30_game_task.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern s32 func_09A8AF58_game_task(Unk09A652A0 *);
extern s32 func_09A8B000_game_task(UnkObj_A *);
extern void func_09A8BB90_game_task(Unk09A652A0 *);
void func_09BA8D30_game_task(Unk09A652A0 *p);
}

void func_09BA8D30_game_task(Unk09A652A0 *p) {
    if ((u8)func_09A8AF58_game_task(p) != 0) {
        func_09A8B000_game_task(p);
        p->unk111C &= ~0x800;
        func_09A8BB90_game_task(p);
    }
}
