/* unit_09B87180: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B87180_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_lists.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_08865F24(UnkObj_A *, Vec *, s16);
}

void Unk089BD5D8::func_09B87180_game_task(UnkObj_A *e) {
    Vec a;
    Vec b;

    if (this->unkD == 4 || this->unkD == 6) {
        func_08865F24(e, &a, 6);
        this->unk40.x = a.x;
        this->unk40.y = a.y;
        this->unk40.z = a.z;
    } else if (this->unkD != 8) {
        func_08865F24(e, &a, 6);
        func_08865F24(e, &b, 9);
        this->unk40.x = (a.x + b.x) / 2.0f;
        if (this->unkD == 1) {
            this->unk40.y = 20.0f * this->unkA0.x + (a.y + b.y) / 2.0f;
        } else {
            this->unk40.y = 20.0f + (a.y + b.y) / 2.0f;
        }
        this->unk40.z = (a.z + b.z) / 2.0f;
    } else {
        func_08865F24(e, &a, 6);
        this->unk40.x = a.x;
        this->unk40.y = a.y;
        this->unk40.z = a.z;
    }
    this->unk90[0] = e->unk1F0;
    this->unk90[1] = e->unk1F4;
    this->unk90[2] = e->unk1F8;
}
