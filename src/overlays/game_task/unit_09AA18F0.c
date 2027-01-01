/* unit_09AA18F0: 0x09AA18F0-0x09AA1A60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA18F0_game_task.
 */
#include "unk_sound.h"
#include "unk_camera.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A62D90 *D_08A62D90;

extern s32 func_088268E0(Unk089CBBEC *, u16 *);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_088131B8(Unk089CBBE4 *a, UnkObj_A *b);
extern void func_088862A8(Unk08A62D90 *, s32);
extern void func_09A67778_game_task(UnkObj_A *, u16, u16, s32);

void func_09AA18F0_game_task(UnkObj_A *arg0) {
    if ((s32)(arg0->unk1E6 == D_089CC438->unk28) == 1) {
        func_088268E0(D_089CBBEC, (u16 *)((char *)&((Unk088CE05C *)arg0)->unk64A));
    }
    arg0->unk2BA = 2;
    switch (arg0->unk1D5) {
    case 0:
        arg0->unk1D5 += 1;
        arg0->unk1D6 = 0;
        arg0->unk3F4 = 0;
        func_09A6F4C0_game_task(arg0, 0, 0, 0);
        arg0->unk410 &= ~8;
        ((Unk088CE05C *)arg0)->unk698 = 0;
        ((Unk088CE05C *)arg0)->unk69A = 0;
        func_088D5C74(arg0, 0x320, -4, 0);
        func_088131B8(D_089CBBE4, arg0);
        return;
    case 1:
        break;
    }
    if ((s32)(arg0->unk1E6 == D_089CC438->unk28) == 1) {
        if (arg0->unk1D6 == 0 && arg0->unk80.unk10[0].unkC - arg0->unk80.unk10[0].unk0 <= 16.0f) {
            arg0->unk1D6 = 1;
            func_088862A8(D_08A62D90, 4);
        }
    }
    if ((arg0->unk80.unk10[0].unk2C & 1) == 0) {
        func_09A67778_game_task(arg0, 0, 0x55, 2);
    }
}
