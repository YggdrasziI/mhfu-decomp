/* unit_09A79B00: 0x09A79B00-0x09A79CD0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A79B00_game_task.
 */
#include "unk_objects.h"
#include "unk_quest.h"

/* func_09A79B00_game_task: three-step state machine on the byte at +0x120C
 * (timer at +0x15FC, virtual at vtable +0x68 on the object and on the one
 * at +0x1214). Obj is a placeholder class; field names are their offsets.
 */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern Unk08A62C7C *D_08A62C7C;
extern "C" void func_09A75930_game_task(Unk089BB330 *, s32, s32, s32);
extern "C" void func_09A77750_game_task(Unk089BB330 *, u8);
extern "C" void func_09C60CA0(Unk09A652A0 *, s32, s32, s32, Vec *, f32);

extern "C" void func_09A79B00_game_task(Unk089BB330 *p, u8 mode)
{
    switch (p->unk120C) {
    case 0:
        func_09A75930_game_task(p, 0x45D, 2, 0);
        p->unk120C = 1;
        p->unk15FC = 0;
        return;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) return;
        if (++p->unk15FC >= 2) {
            func_09A75930_game_task(p, 0x45E, 2, 0);
            p->unk13B6[4] += 0x13EC;
            (D_08A62C7C->unk67E)++;
            p->unk120C = 2;
            if (mode == 0) {
                p->vfunc_68(0x14);
            } else if (mode == 1) {
                p->vfunc_68(0x28);
            }
            func_09C60CA0(p, 0, 0, 10, 0, 4.0f);
            if (mode == 0) {
                p->unk1214->vfunc_68(0x14);
            } else if (mode == 1) {
                p->unk1214->vfunc_68(0x28);
            }
            func_09C60CA0(p->unk1214, 0, 0, 10, 0, 4.0f);
            return;
        } else {
            func_09A75930_game_task(p, 0x45D, 0, 0x2C);
        }
        return;
    case 2:
    default:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09A77750_game_task(p, 0x11);
        }
        return;
    }
}
