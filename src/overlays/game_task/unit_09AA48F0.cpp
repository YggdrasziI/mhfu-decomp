/* unit_09AA48F0: 0x09AA48F0-0x09AA4A08, overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AA48F0_game_task.
 * C++ for the virtual call at vtable +0x6C.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;

extern void func_088D5C74(Unk09A652A0 *, s32, s32, s32);
extern void func_09A6F4C0_game_task(Unk09A652A0 *, s32, s16, s16);
extern void func_08865CEC(Unk09A652A0 *, s16);
extern void func_09AAB080_game_task(Unk09A652A0 *);
extern u8 func_09AAD280_game_task(Unk09A652A0 *);
extern u8 func_09AAD138_game_task(Unk09A652A0 *);
extern void func_09A677F8_game_task(Unk09A652A0 *, s32, s32, s32);

void func_09AA48F0_game_task(Unk09A652A0 *o)
{
    char *p = (char *)o;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x3F4) = 0;
        *(s32 *)(p + 0x414) = 0;
        func_088D5C74(o, 0x1B0, 0, 0x4E);
        func_09A6F4C0_game_task(o, 0, 0, 0);
        func_08865CEC(o, 0);
        if ((s32)(*(u16 *)(p + 0x1E6) == D_089CC438->unk28) == 1) {
            func_09AAB080_game_task((Unk09A652A0 *)o);
        }
        func_09AAD280_game_task(o);
        break;
    default:
    case 1:
        if ((*(u16 *)(p + 0xBC) & 1) == 0) {
            func_09A677F8_game_task(o, 0, 8, 0);
        }
        break;
    }
    if (func_09AAD138_game_task((Unk09A652A0 *)o) == 1) {
        o->vfunc_6C(2, 7, 0);
    }
}

}
