/* unit_09A8E430: 0x09A8E430-0x09A8E580, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8E430_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef signed int s32;
typedef float f32;

extern Unk089CC438 *D_089CC438;

extern void func_08865CEC(UnkObj_A *arg0, s16 arg1);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A90E80_game_task(char *);
extern u8 func_08864408(char *, s32, f32);
void func_09A8E430_game_task(char *p)
{
    *(s16 *)(p + 0x35E) = 2;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
        *(u8 *)(p + 0x1D6) = 0;
        func_08865CEC((UnkObj_A *)p, 0);
        func_088D5C74((UnkObj_A *)p, 0xCC, 0, 0);
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 0, 1);
        break;
    case 1:
        if (!(*(u16 *)(p + 0xBC) & 1)) {
            *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
            func_088D5C74((UnkObj_A *)p, 0xCF, 6, 0x3A);
        }
        break;
    case 2:
    default:
        if (!(*(u16 *)(p + 0xBC) & 1)) {
            func_09A90E80_game_task(p);
        } else if ((s32)(*(u16 *)(p + 0x1E6) == D_089CC438->unk28) == 1 && *(u8 *)(p + 0x1D6) == 0
            && (u8)func_08864408(p + 0x80, 0, 82.0f) != 0 && (*(s32 *)(p + 0x484) & 0x4000)
            && *(s16 *)(p + 0x55A) >= 0x4B) {
            *(u8 *)(p + 0x1D6) = 1;
        }
        break;
    }
}
