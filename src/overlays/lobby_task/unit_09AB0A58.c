/* unit_09AB0A58: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB0A58_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_net.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk09A0B544 *D_09A0B544;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_0889D8A8(Unk09A0B544 *, char *, s32, s32 *);
extern s32 func_09AB0C50_lobby_task(UnkObj_A *, Unk09AB0C50_1 *);

void func_09AB0A58_lobby_task(UnkObj_A *o) {
    Unk09AB0C50_1 r;

    if (o->unk1E6 != 0) {
        return;
    }
    r.unkB = o->unk298;
    r.unkC = o->unk299;
    if (--D_09B22D70_lobby_task->unk2A > 0) {
        return;
    }
    r.unk0 = o->unk200.x;
    r.unk4 = o->unk200.z;
    r.unk8 = o->unk1F4;
    if (func_09AB0C50_lobby_task(o, &r) != 0 || o->unk299 == 4) {
        D_09B22D70_lobby_task->unk2A = 20;
        func_0889D8A8(D_09A0B544, 0, 10, (s32 *)&r);
    }
}
