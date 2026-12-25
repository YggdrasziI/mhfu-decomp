/* unit_09A9D828: 0x09A9D828-0x09A9D9D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9D828_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_08865CEC(UnkObj_A *arg0, s16 arg1);
extern void func_09AA95D0_game_task(UnkObj_A *);
extern u8 func_09AAD280_game_task(UnkObj_A *);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern Unk089CC438 *D_089CC438;

void func_09A9D828_game_task(UnkObj_A *p, s32 a1)
{
    switch (p->unk1D5) {
    case 0:
        p->unk3F4 = 0;
        p->unk414 = 0;
        switch (a1) {
        case 0:
        default:
            p->unk1D5 += 1;
            func_088D5C74((UnkObj_A *)(char *)p, 8, 6, 0);
            func_09A6F4C0_game_task((UnkObj_A *)(char *)p, 0, 0, 0);
            break;
        case 1:
            p->unk1D5 = 3;
            func_09A6F4C0_game_task((UnkObj_A *)(char *)p, 1, 0, 0);
            func_088D5C74((UnkObj_A *)(char *)p, 0x199, 0, 0x14);
            break;
        }
        func_08865CEC((UnkObj_A *)(char *)p, 0);
        if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
            func_09AA95D0_game_task((UnkObj_A *)(char *)p);
        }
        if (func_09AAD280_game_task((UnkObj_A *)(char *)p) == 1) {
            p->unk414 = 14;
        }
        break;
    case 1:
        if (++p->unk414 >= 14) {
            p->unk1D5 += 1;
            func_088D5C74((UnkObj_A *)(char *)p, 9, 0, 0);
        }
        break;
    default:
    case 2:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task((UnkObj_A *)(char *)p, 0, 2, 0);
        }
        break;
    case 3:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            func_09A67778_game_task((UnkObj_A *)(char *)p, 0, 0x1D, 2);
        }
        break;
    }
}
