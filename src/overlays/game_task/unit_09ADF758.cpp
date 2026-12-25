/* unit_09ADF758: 0x09ADF758-0x09ADF818, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADF758_game_task.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#include "unk_records.h"

extern "C" {
extern UnkRec1D0_A D_09BB89B0_game_task[];

extern u8 func_09AD8588_game_task(Unk09AC46B0 *);
extern void func_09AC8630_game_task(UnkObj_A *, s32, s32);
extern void func_09C97120(UnkObj_A *ent, s32 a, s32 b, f32 x, f32 y, s32 c);
void func_09ADF758_game_task(Unk09AC46B0 *arg0);
}

void func_09ADF758_game_task(Unk09AC46B0 *arg0)
{
    arg0->unk4B6 = 10;
    arg0->unk4C4 = D_09BB89B0_game_task[arg0->unk1E8].unk154;
    func_09C97120(arg0, 2, 0x17, 50.0f, 1.5f, arg0->unk4C4);
    if ((s32)(arg0->unk6DB != 0) != 0) {
        if (func_09AD8588_game_task(arg0) != 1 && !(arg0->unk522 & 8)) {
            arg0->unk4B5 = 0;
            func_09AC8630_game_task(arg0, 4, 4);
        }
    }
}
