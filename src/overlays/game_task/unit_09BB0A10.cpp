/* unit_09BB0A10: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB0A10_game_task.
 */
#include "unk_camera.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;
extern void func_08812F90(Unk089CBBE4 *, s32, UnkObj_A *);
extern void func_09A67778_game_task(UnkObj_A *, u16, u16, s32);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
s32 func_09BB0A10_game_task(Unk09A652A0 *o);
}

s32 func_09BB0A10_game_task(Unk09A652A0 *o) {
    switch (o->unk1D7) {
    case 0:
        if (o->unk33D != 0) {
            func_08812F90(D_089CBBE4, 0, o);
            switch (o->unk397) {
            case 0:
                o->unk1D7 += 1;
                break;
            case 1:
                o->unk1D7 += 1;
                o->unk33C = 0;
                o->unk396 = 0;
                func_09A67778_game_task(o, 1, 0x18, 0);
                return 1;
            case 2:
            case 3:
                o->unk1D7 += 1;
                func_088D5C74(o, o->unk324[0], 0, (s16)(o->unk80.unk10[0].unk0 - 2.0f));
                o->unk46A = 2;
                func_08812F90(D_089CBBE4, 1, o);
                break;
            }
        }
        break;
    case 1:
        if (o->unk558 <= 0) {
            o->unk1D7 += 1;
        }
        break;
    case 2:
        break;
    }
    return 0;
}
