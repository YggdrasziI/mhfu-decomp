/* func_09C6F5E8_game_sub (game_sub.ovl, ULES01213) */
#include "unk_objects.h"

typedef signed short s16;
typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern s16 func_09C725B8_game_sub(UnkObj_A *, void *, s32, s32);
extern s32 func_09C74D48_game_sub(char *, void *, f32, s32, s32);
extern void func_09C6F4B8_game_sub(void *, s32, f32);

void func_09C6F5E8_game_sub(void *a0, s32 a1, f32 f)
{
    if ((u8)func_09C74D48_game_sub(0, a0, f, func_09C725B8_game_sub(0, a0, a1, 0), a1) == 0) {
        func_09C6F4B8_game_sub(a0, a1, f);
    }
}
