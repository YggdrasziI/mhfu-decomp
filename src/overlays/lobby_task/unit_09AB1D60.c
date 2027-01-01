/* unit_09AB1D60: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB1D60_lobby_task.
 */
#include "unk_village.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk09CFB898 *D_09CFB898_game_sub;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09C1BF90(Unk09CFB898 *);
extern void func_09AAF0B0_lobby_task(UnkObj_A *, s32, s32, s32);
extern void func_09C60CA0(UnkObj_A *, s32, s32, s32, Vec *, f32);

/* Two animations with an effect on the second, then the idle action. */
void func_09AB1D60_lobby_task(UnkObj_A *o) {
    switch (o->unk1D5) {
    case 0:
        func_088D5C74(o, 0x64A, 6, 0);
        o->unk1D5 += 1;
        break;
    case 1:
        if ((o->unk80.unk10[0].unk2C & 1) == 0) {
            func_09C1BF90(D_09CFB898_game_sub);
            func_088D5C74(o, 0x57F, 8, 0x12);
            func_09C60CA0(o, 0, 0, 10, 0, 4.0f);
            o->unk1D5 += 1;
        }
        break;
    case 2:
    default:
        if ((o->unk80.unk10[0].unk2C & 1) == 0) {
            func_09AAF0B0_lobby_task(o, 0, 6, 0);
        }
        break;
    }
}
