/* unit_09B733E0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B733E0_game_task.
 * Places the object at p on part arg2 of o, then sets it up (type 8).
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_lists.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

typedef float f32;

extern "C" {
extern void func_08865F24(UnkObj_A *, Vec *, s16);
}

void Unk089BD428::func_09B733E0_game_task(Unk09AC46B0 *o, s32 part, s32 kind, s32 b8B, s32 angX, s32 angY, s32 b8A) {
    func_08865F24(o, &this->unk40, part);
    this->unkC2 = part;
    this->unkC4 = o->unk1E8;
    this->unk90[0] = (u16)angX;
    this->unk90[1] = (u16)angY + o->unk1F4;
    this->unk89 = 0;
    this->unk8A = b8A;
    this->func_09B77BE8_game_task(o, kind, b8B);
}
