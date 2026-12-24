/* func_09C6F590_game_sub (game_sub.ovl, ULES01213) */
#include "unk_objects.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef int s32;
typedef float f32;

extern u8 func_08865BAC(UnkObj_A *);
extern void func_09C6F4B8_game_sub(void *, void *, f32);

void func_09C6F590_game_sub(void *obj, void *a, void *b, f32 f) {
    if ((u8)func_08865BAC((UnkObj_A *)obj) != 0) {
        func_09C6F4B8_game_sub(a, b, f);
    }
}
