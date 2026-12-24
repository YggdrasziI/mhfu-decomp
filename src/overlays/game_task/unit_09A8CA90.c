/* unit_09A8CA90: 0x09A8CA90-0x09A8CBA8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8CA90_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *arg0, s16 arg1);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_088DAA54(UnkObj_A *arg0);

void func_09A8CA90_game_task(char *p)
{
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
        func_088D5C74((UnkObj_A *)p, 0x278, 4, 0);
        func_08865CEC((UnkObj_A *)p, 0);
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 0, 0);
        *(s32 *)(p + 0x414) = 0x3C;
        return;
    case 1:
        break;
    }
    if (*(s32 *)(p + 0x414) > 0) {
        *(s32 *)(p + 0x414) = *(s32 *)(p + 0x414) - 1;
    }
    if ((s32)(*(u16 *)(p + 0x1E6) == D_089CC438->unk28) == 1) {
        if (*(s32 *)(p + 0x414) == 0) {
            if (*(u16 *)(p + 0x49E) >= 0x28 || func_0884FA5C(D_089CC438, 1) == 1) {
                func_09A677F8_game_task((UnkObj_A *)p, 0, 10, 0);
            } else if (*(u8 *)(p + 0x565) != 0) {
                func_088DAA54((UnkObj_A *)p);
            }
        }
    }
}
