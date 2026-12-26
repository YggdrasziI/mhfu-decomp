/* unit_09B54628: 0x09B54628-0x09B547B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B54628_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Ent3 {
    f32 a, b, c;
} Ent3;

extern "C" {
extern f32 D_09BF60B8_game_task[];
extern f32 D_09BF60BC_game_task[];
extern f32 D_09BF60C0_game_task[];
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern void func_09AC8DE0_game_task(UnkObj_A *, char *);
extern void func_09B65A90_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_09B52478_game_task(Unk09AC46B0 *);
void func_09B54628_game_task(Unk09AC46B0 *o, u8 k);
}

void func_09B54628_game_task(Unk09AC46B0 *o, u8 k)
{
    switch (o->unk1D5) {
    case 0:
        (o->unk1D5)++;
        func_09AC5228_game_task(o, 0x17, 0, 0);
        break;
    case 1:
        if (func_08864408(8.0f, &o->unk80, 0)) {
            (o->unk1D5)++;
            o->unk280 = 2;
            func_08865E40(o);
            o->unk240.y = *(f32 *)((char *)D_09BF60B8_game_task + k * 12);
            o->unk250.y = *(f32 *)((char *)D_09BF60BC_game_task + k * 12);
            o->unk240.z = *(f32 *)((char *)D_09BF60C0_game_task + k * 12);
            func_09B65A90_game_task(D_09C18FD0_game_task, o, 2);
        }
        break;
    case 2:
        func_09AC8DE0_game_task(o, (char *)o + 0x1F0);
        if (o->unk200.y <= o->unk2CC) {
            (o->unk1D5)++;
            o->unk280 = 0;
            o->unk200.y = o->unk2CC;
            func_09AC5228_game_task(o, 0x18, 0, 0);
        }
        break;
    case 3:
        if (!(o->unk80.unk10[0].unk2C & 1 ? 1 : 0)) {
            func_09B52478_game_task(o);
        }
        break;
    }
}
