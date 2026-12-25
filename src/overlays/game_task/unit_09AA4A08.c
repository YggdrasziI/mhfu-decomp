/* unit_09AA4A08: 0x09AA4A08-0x09AA4B00, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA4A08_game_task.
 */
#include "unk_game.h"
#include "unk_objects.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef short s16;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern void func_09AAB210_game_task(Unk09A652A0 *);

void func_09AA4A08_game_task(UnkObj_A *p, s32 a1) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09A6F4C0_game_task(p, 0, 0, 0);
        if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
            func_09AAB210_game_task((Unk09A652A0 *)p);
        }
        p->unk3F4 = 0;
        break;
    default:
    case 1:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(p, 0, 4, 0);
        } else if (a1 == 0) {
            if (func_088D6A1C(p, 0xAD) == 1) {
                p->unk80.unk10[0].unk4 = 3.4f;
                p->unk80.unk10[1].unk4 = 3.4f;
            } else {
                p->unk80.unk10[0].unk4 = 2.0f;
                p->unk80.unk10[1].unk4 = 2.0f;
            }
        }
        break;
    }
}
