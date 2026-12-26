/* unit_09AAFE30: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAFE30_lobby_task.
 */
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865ADC(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_088DAA54(UnkObj_A *);
extern void func_09AAEE70_lobby_task(UnkObj_A *, unsigned short, unsigned short, s32);
void func_09AAFE30_lobby_task(Unk088CE05C *o);
}

void func_09AAFE30_lobby_task(Unk088CE05C *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        func_088D5C74(o, 0x26F, 6, 0);
        o->unk3F4 = 0;
        func_08865ADC(o, 0, 0, 0);
        return;
    case 1:
        break;
    }
    if ((s32)(o->unk1E6 == D_089CC438->unk28) == 1) {
        if (func_08864408(90.0f, &o->unk80, 0) != 0) {
            if (o->unk49E >= 40) {
                func_09AAEE70_lobby_task(o, 6, 4, 0);
            } else if (o->unk565 != 0) {
                func_088DAA54(o);
            }
        }
    }
}
