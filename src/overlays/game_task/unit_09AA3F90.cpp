/* unit_09AA3F90: 0x09AA3F90-0x09AA4080, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA3F90_game_task.
 */
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;

extern s32 func_088268E0(Unk089CBBEC *, u16 *);
extern void func_09AA9128_game_task(UnkObj_A *);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_08865CEC(UnkObj_A *arg0, s16 arg1);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
void func_09AA3F90_game_task(Unk09A652A0 *arg0);
}

void func_09AA3F90_game_task(Unk09A652A0 *arg0) {
    arg0->unk614 |= 8;
    if ((s32)(arg0->unk1E6 == D_089CC438->unk28) == 1) {
        func_088268E0(D_089CBBEC, (u16 *)((char *)&arg0->unk64A));
    }
    func_09AA9128_game_task(arg0);
    switch (arg0->unk1D5) {
    case 0:
        arg0->unk1D5 += 1;
        func_09A6F4C0_game_task(arg0, 0, 0, 0);
        func_08865CEC(arg0, 0);
        func_088D5C74(arg0, 0x3D, 4, 0);
        return;
    case 1:
        break;
    }
    if ((arg0->unk80.unk10[0].unk2C & 1) == 0) {
        func_09A677F8_game_task(arg0, 0, 6, 0);
    }
}
