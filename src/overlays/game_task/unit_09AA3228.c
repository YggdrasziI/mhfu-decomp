/* unit_09AA3228: 0x09AA3228-0x09AA3360, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA3228_game_task.
 */
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;

extern s32 func_088268E0(Unk089CBBEC *, u16 *);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern u8 func_09AAD280_game_task(UnkObj_A *);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);

#define W(o, k) (*(s32 *)((o) + (k)))
#define UH(o, k) (*(u16 *)((o) + (k)))
#define B(o, k) (*(u8 *)((o) + (k)))

void func_09AA3228_game_task(UnkObj_A *o)
{
    if ((s32)(o->unk1E6 == D_089CC438->unk28) == 1) {
        func_088268E0(D_089CBBEC, (u16 *)((char *)o + 0x64A));
    }
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        func_09A6F4C0_game_task((UnkObj_A *)(char *)o, 1, 0, 0);
        func_088D5C74((UnkObj_A *)(char *)o, 0x199, 2, 0);
        o->unk3F4 = 0;
        func_09AAD280_game_task((UnkObj_A *)(char *)o);
        break;
    default:
    case 1:
        if (func_08864348(20.0f, &o->unk80, 0) != 0) {
            if ((s32)(o->unk1E6 == D_089CC438->unk28) == 1) {
                func_09A67778_game_task((UnkObj_A *)(char *)o, 0, 0x14, 0xC);
            } else {
                o->unk1D5++;
                func_088D5C74((UnkObj_A *)(char *)o, 8, 6, 0);
            }
        }
        break;
    case 2:
        break;
    }
}
