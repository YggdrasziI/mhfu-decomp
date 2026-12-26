/* unit_09B9DA48: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9DA48_game_task.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern "C" {

extern void func_08865F24(UnkObj_A *, Vec *, s16);

void Unk089BDA18::func_09B9DA48_game_task(UnkObj_A *o) {
    Vec a;
    Vec b;

    func_08865F24(o, &a, 6);
    func_08865F24(o, &b, 9);
    this->unk40.x = (a.x + b.x) / 2.0f;
    if (this->unkD == 1) {
        this->unk40.y = 20.0f * this->unkA0.x + (a.y + b.y) / 2.0f;
    } else {
        this->unk40.y = 20.0f + (a.y + b.y) / 2.0f;
    }
    this->unk40.z = (a.z + b.z) / 2.0f;
    this->unk90[0] = o->unk1F0;
    this->unk90[1] = o->unk1F4;
    this->unk90[2] = o->unk1F8;
}

}
