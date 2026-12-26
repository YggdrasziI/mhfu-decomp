/* unit_09B87180: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B87180_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_08865F24(UnkObj_A *, Vec *, s16);
void func_09B87180_game_task(Unk09C18FD0_502C *o, UnkObj_A *e);
}

void func_09B87180_game_task(Unk09C18FD0_502C *o, UnkObj_A *e) {
    Vec a;
    Vec b;

    if (o->unkD == 4 || o->unkD == 6) {
        func_08865F24(e, &a, 6);
        o->unk40.x = a.x;
        o->unk40.y = a.y;
        o->unk40.z = a.z;
    } else if (o->unkD != 8) {
        func_08865F24(e, &a, 6);
        func_08865F24(e, &b, 9);
        o->unk40.x = (a.x + b.x) / 2.0f;
        if (o->unkD == 1) {
            o->unk40.y = 20.0f * o->unkA0.x + (a.y + b.y) / 2.0f;
        } else {
            o->unk40.y = 20.0f + (a.y + b.y) / 2.0f;
        }
        o->unk40.z = (a.z + b.z) / 2.0f;
    } else {
        func_08865F24(e, &a, 6);
        o->unk40.x = a.x;
        o->unk40.y = a.y;
        o->unk40.z = a.z;
    }
    o->unk90[0] = e->unk1F0;
    o->unk90[1] = e->unk1F4;
    o->unk90[2] = e->unk1F8;
}
