/* unit_09A86090: 0x09A86090-0x09A86228, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A86090_game_task.
 */
#include "unk_objects.h"
#include "unk_ground.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct Vec4 {
    f32 x, y, z, w;
};

extern "C" {
extern Unk09D1A060 *D_09D1A060;
extern s32 func_09C3E598(Unk09D1A060 *, Unk09A652A0 *, char *, char *, f32 *, char *, s32);

void func_09A86090_game_task(Unk089BB330 *o);
}

void func_09A86090_game_task(Unk089BB330 *o)
{
    u16 id;
    s32 found;
    s32 i;

    id = o->unk1214->unk29A;
    if (o->unk13E0 != id) {
        found = 0;
        for (i = o->unk15C4 - 2; i >= 0; i--) {
            if (id == o->unk1590[i]) {
                o->unk15C4 = i;
                found = 1;
                break;
            }
        }
        if (!(u8)found) {
            *(Vec4 *)&o->unk13F0[o->unk15C4] = *(Vec4 *)&o->unk13D0;
            o->unk1590[o->unk15C4] = o->unk13E0;
            o->unk15C4++;
            *(Vec4 *)&o->unk13F0[o->unk15C4] = *(Vec4 *)&o->unk1214->unk200;
            o->unk1590[o->unk15C4] = o->unk1214->unk29A;
            o->unk15C4++;
        }
        if (o->unk15C4 == 0) {
            o->vfunc_40();
            func_09C3E598(D_09D1A060, o, (char *)(Vec4 *)&o->unk200, (char *)&o->unk290, &o->unk2CC, (char *)&o->unk2A0, 0);
            o->unk200.y = o->unk2CC;
        }
    }
    *(Vec4 *)&o->unk13D0 = *(Vec4 *)&o->unk1214->unk200;
    o->unk13E0 = o->unk1214->unk29A;
    o->unk13CD = o->unk1214->unk299;
}
