/* unit_09AA8868: 0x09AA8868-0x09AA89C4, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA8868_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern s8 func_09AA89C8_game_task(char *);
extern s32 func_09AA8CB0_game_task(UnkObj_A *, s32 *, f32, f32, f32);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
}

#define W(o, k) (*(s32 *)((o) + (k)))
#define UH(o, k) (*(u16 *)((o) + (k)))

extern "C" void func_09AA8868_game_task(Unk09A652A0 *o)
{
    s32 tmp;

    switch (func_09AA89C8_game_task((char *)o)) {
    case 0:
        break;
    case 1:
        ((Unk09A652A0 *)(char *)o)->vfunc_6C(0, 0x2B, 0xC);
        break;
    case 2:
        break;
    }
    if ((s32)((o->unk410 & 4) != 0) != 0) {
        return;
    }
    if (func_09AA8CB0_game_task((UnkObj_A *)o, &tmp, 55.0f, 60.0f, 120.0f) != 0) {
        o->unk320 = o->unk1F4;
        func_09A67778_game_task((UnkObj_A *)o, 0, 0x1E, 0xC);
    } else if (func_09AA8CB0_game_task((UnkObj_A *)o, &tmp, 55.0f, 180.0f, 30.0f) != 0) {
        o->unk320 = o->unk1F4;
        func_09A67778_game_task((UnkObj_A *)o, 0, 0x1B, 0xC);
    } else if (func_09AA8CB0_game_task((UnkObj_A *)o, &tmp, 55.0f, 210.0f, 90.0f) != 0) {
        o->unk320 = o->unk1F4;
        func_09A67778_game_task((UnkObj_A *)o, 0, 0x15, 0xC);
    }
}
