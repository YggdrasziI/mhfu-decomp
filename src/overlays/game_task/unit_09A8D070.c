/* unit_09A8D070: 0x09A8D070-0x09A8D1C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8D070_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern void func_08865CEC(UnkObj_A *, s16);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A90E80_game_task(char *);
extern u8 func_08864408(float, char *, s32);

void func_09A8D070_game_task(char *obj)
{
    *(s16 *)(obj + 0x35E) = 2;
    switch (*(u8 *)(obj + 0x1D5)) {
    case 0:
        *(u8 *)(obj + 0x1D5) = *(u8 *)(obj + 0x1D5) + 1;
        *(u8 *)(obj + 0x1D6) = 0;
        func_08865CEC((UnkObj_A *)obj, 0);
        func_088D5C74((UnkObj_A *)obj, 0xCA, 0, 0);
        func_09A6F4C0_game_task((UnkObj_A *)obj, 0, 0, 1);
        break;
    case 1:
        if (!(*(u16 *)(obj + 0xBC) & 1)) {
            *(u8 *)(obj + 0x1D5) = *(u8 *)(obj + 0x1D5) + 1;
            func_088D5C74((UnkObj_A *)obj, 0xD8, 6, 0x22);
        }
        break;
    case 2:
    default:
        if (!(*(u16 *)(obj + 0xBC) & 1)) {
            func_09A90E80_game_task(obj);
        } else if ((s32)(*(u16 *)(obj + 0x1E6) == D_089CC438->unk28) == 1) {
            if (*(u8 *)(obj + 0x1D6) == 0) {
                if ((u8)func_08864408(66.0f, obj + 0x80, 0) != 0) {
                    if (*(s32 *)(obj + 0x484) & 0x4000) {
                        if (*(s16 *)(obj + 0x55A) >= 0x4B) {
                            *(u8 *)(obj + 0x1D6) = 1;
                        }
                    }
                }
            }
        }
        break;
    }
}
