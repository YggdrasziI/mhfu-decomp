/* unit_09AB2CC8: 0x09AB2CC8-0x09AB2DD8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB2CC8_game_task.
 */
#include "unk_quest.h"
#include "unk_monsters.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09AB2CC8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

extern "C" {
extern char D_09BB89B0_game_task[];
extern Unk089CC438 *D_089CC438;
void func_09AC7668_game_task(UnkObj_A *arg0);
void func_09AB2CC8_game_task(Unk09C121B0 *arg0, UnkObj_A *obj, Unk08A62C7C_768_0 *arg2);
}

void func_09AB2CC8_game_task(Unk09C121B0 *arg0, UnkObj_A *obj, Unk08A62C7C_768_0 *arg2) {
    Unk09AC46B0 *o = (Unk09AC46B0 *)obj;

    o->unk4AE = arg2->unk2;
    o->unk4AC = arg2->unk2C;
    if (*(u8 *)(D_09BB89B0_game_task + o->unk1E8 * 0x1D0 + 0x5C) & 1) {
        o->unk29A = arg2->unk8;
    } else {
        o->unk29A = D_089CC438->unk6AF0E;
    }
    o->unk494 = arg2->unkC;
    o->unk498 = arg2->unk10;
    o->unk49C = arg2->unk14;
    o->unk492 = arg2->unk6;
    o->unk200.x = arg2->unk20[0];
    o->unk200.y = arg2->unk20[1];
    o->unk200.z = arg2->unk20[2];
    o->unk1F4 = arg2->unk1C;
    o->unk274 = arg2->unk30;
    o->unk5F3 = arg2->unk18;
    obj->vfunc_38();
    func_09AC7668_game_task(obj);
    if (arg2->unk32 == -1) {
        arg2->unk32 = o->unk2E4;
    } else {
        o->unk2E4 = arg2->unk32;
    }
}
