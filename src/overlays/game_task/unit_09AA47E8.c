/* unit_09AA47E8: 0x09AA47E8-0x09AA48F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA47E8_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);
extern u8 func_09AAD280_game_task(UnkObj_A *);
extern u8 func_08864408(float, char *, s32);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);

void func_09AA47E8_game_task(char *p)
{
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
        *(s32 *)(p + 0x3F4) = 0;
        *(s32 *)(p + 0x414) = 0;
        func_088D5C74((UnkObj_A *)p, 0x1B0, 6, 0);
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 0, 0);
        func_09AAD280_game_task((UnkObj_A *)p);
        break;
    case 1:
    default:
        if (func_08864408(78.0f, p + 0x80, 0) != 0) {
            if ((s32)(*(u16 *)(p + 0x1E6) == D_089CC438->unk28) == 1) {
                func_09A67778_game_task((UnkObj_A *)p, 0, 0x70, 0xC);
            } else {
                *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
            }
        }
        break;
    case 2:
        func_088D5C74((UnkObj_A *)p, 0x1B0, 0, 0x4E);
        break;
    }
}
