/* unit_09A6A5A8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6A5A8_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_village.h"

/* Applies the pending record order when b22 is set, then calls
 * func_09C1BF00 for the record b8. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09CFB898 *D_09CFB898_game_sub;

extern s32 func_09A69E80_lobby_task(Unk09B22D70_DA88 *);
extern void func_09C1BF00(Unk09CFB898 *, s32);

void func_09A6A5A8_lobby_task(Unk09B22D70_DA88 *o)
{
    if (*(u8 *)&o->unk22 != 0) {
        func_09A69E80_lobby_task(o);
        o->unk22 = 0;
    }
    func_09C1BF00(D_09CFB898_game_sub, o->unk8);
}
