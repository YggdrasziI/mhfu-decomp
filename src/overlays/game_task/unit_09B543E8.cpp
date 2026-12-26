/* unit_09B543E8: 0x09B543E8-0x09B54628, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B543E8_game_task, and its jump
 * table jtbl_09C0F760_game_task (0x09C0F760, 6 words).
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

/* Obj: placeholder layout, only the accessed fields are named. */
extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_09AC5228_game_task(Unk09AC46B0 *, s32, s32, s32);
extern void func_08865E40(Unk09AC46B0 *);
extern void func_09AC8DE0_game_task(Unk09AC46B0 *, s32 *);
extern void func_09B65A90_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_09B52478_game_task(Unk09AC46B0 *);
void func_09B543E8_game_task(Unk089BCE3C *o);
}

void func_09B543E8_game_task(Unk089BCE3C *o)
{
    Unk089BCE3C_790 *p = &o->unk790;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        func_09AC5228_game_task(o, 0xA, 0, 0);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_09AC5228_game_task(o, 0x16, 0, 0);
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            o->unk280 = 2;
            func_09AC5228_game_task(o, 0x1B, 0, 0);
            func_08865E40(o);
            o->unk240.y = 30.0f;
            o->unk250.y = -2.5f;
            o->unk240.z = 6.0f;
            func_09B65A90_game_task(D_09C18FD0_game_task, o, 4);
        }
        break;
    case 3:
        func_09AC8DE0_game_task(o, (s32 *)&o->unk1F0);
        if (o->unk200.y < o->unk210.y && o->unk200.y < o->unk2CC + 160.0f) {
            o->unk1D5++;
            func_09AC5228_game_task(o, 0x1C, 0, 0);
        }
        break;
    case 4:
        func_09AC8DE0_game_task(o, (s32 *)&o->unk1F0);
        if (o->unk200.y < o->unk2CC + 80.0f) {
            o->unk280 = 0;
            o->unk200.y = o->unk2CC;
            func_08865E40(o);
            o->unk1D5++;
            func_09AC5228_game_task(o, 0x1D, 0, 0);
        }
        break;
    case 5:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            o->unk280 = 0;
            o->unk200.y = o->unk2CC;
            func_09B52478_game_task(o);
            if ((s8)p->unk52 == 0 && (s32)((o->unk638 & 0x20) != 0) == 0) {
                p->unk52 = 1;
            }
        }
        break;
    }
}
