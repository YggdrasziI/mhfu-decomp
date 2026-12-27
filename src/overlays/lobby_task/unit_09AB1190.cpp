/* unit_09AB1190: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB1190_lobby_task.
 */
#include "unk_net.h"
#include "unk_objects.h"
#include "unk_classes.h"
#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {

void func_09AB1190_lobby_task(Unk089BAF3C *o, Unk088B099C_0 *m) {
    s32 kind;
    u16 angle = m->unkC.unk0_9.unk8;

    o->unk1F4 = angle;
    o->unk320 = angle;
    o->unk650 = m->unkC.unk0_9.unk0;
    o->unk658 = m->unkC.unk0_9.unk4;
    o->unk200.x = o->unk650;
    o->unk200.y = o->unk654;
    o->unk200.z = o->unk658;
    o->unk200.w = o->unk65C;
    o->unk210.x = o->unk200.x;
    o->unk210.y = o->unk200.y;
    o->unk210.z = o->unk200.z;
    o->unk210.w = o->unk200.w;
    if (m->unkC.unk0_9.unkD != 0) {
        o->unk10F8 |= 1;
    } else {
        o->unk10F8 &= ~1;
    }
    kind = m->unkC.unk0_9.unkC;
    if (o->unk299 != kind || o->unk298 != m->unkC.unk0_9.unkB) {
        o->vfunc_6C(m->unkC.unk0_9.unkB, (u8)kind, 0);
    }
    o->unk10F0 = 10;
}

}
