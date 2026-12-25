/* func_09AC8690_game_task: when the flag bit at D_08A631A0 + 0xF7A57C is set,
 * dispatches on mode (0..4) to func_09AD1E60_game_task and/or
 * func_09AC87E8_game_task; otherwise stores a random value at +0x322 first. */
#include "unk_main.h"
#include "unk_objects.h"

typedef signed int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09AC87E8_game_task(UnkObj_A *, s32, s32);
extern void func_09AD1E60_game_task(UnkObj_A *, s32, s32, s32);
void func_09AC8690_game_task(Unk09AC46B0 *arg0, s32 arg1, s32 arg2, u8 arg3);
}

void func_09AC8690_game_task(Unk09AC46B0 *arg0, s32 arg1, s32 arg2, u8 arg3) {
    if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 1) {
        switch (arg3) {
        case 0:
            func_09AC87E8_game_task(arg0, arg1, arg2);
            break;
        case 1:
            func_09AD1E60_game_task(arg0, arg1, arg2, 0);
            break;
        case 2:
            func_09AD1E60_game_task(arg0, arg1, arg2, 0);
            func_09AC87E8_game_task(arg0, arg1, arg2);
            break;
        case 3:
            func_09AD1E60_game_task(arg0, arg1, arg2, 0);
            if (arg0->unk6DB != 0) {
                func_09AC87E8_game_task(arg0, arg1, arg2);
            }
            break;
        case 4:
            func_09AD1E60_game_task(arg0, arg1, arg2, 1);
            if (arg0->unk6DB != 0) {
                func_09AC87E8_game_task(arg0, arg1, arg2);
            }
            break;
        }
    } else {
        arg0->unk322 = func_088900C4(D_08A631A0, 0);
        func_09AC87E8_game_task(arg0, arg1, arg2);
    }
}
