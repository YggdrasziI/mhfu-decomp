/* unit_09A99FD0: 0x09A99FD0-0x09A9A208, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A99FD0_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef short s16;
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct Pair {
    u16 id;
    s16 n;
} Pair;

extern Unk089CC438 *D_089CC438;
extern Pair *func_08856884(Unk089CC438 *, s32);

u16 func_09A99FD0_game_task(Unk09A652A0 *p)
{
    u16 ret;
    s16 i;

    if ((s32)(p->unk1E6 == D_089CC438->unk28) == 0) {
        return 0xFFFF;
    }
    ret = 0xFFFF;
    for (i = 0; i < 24; i++) {
        if (func_08856884(D_089CC438, i)->n != 0) {
            switch (func_08856884(D_089CC438, i)->id) {
            case 0x36C:
            case 0x36D:
            case 0x36A:
            case 0x370:
            case 0x36F:
            case 0x371:
            case 0x36E:
            case 0x45C:
            case 0x45D:
            case 0x45E:
            case 0x45F:
            case 0x460:
            case 0x461:
            case 0x463:
            case 0x464:
            case 0x465:
            case 0x466:
            case 0x467:
            case 0x468:
            case 0x46A:
            case 0x46B:
            case 0x46C:
            case 0x46D:
            case 0x46E:
            case 0x46F:
            case 0x471:
            case 0x472:
            case 0x473:
            case 0x470:
            case 0x469:
            case 0x462:
                ret = func_08856884(D_089CC438, i)->id;
                break;
            }
        }
    }
    return ret;
}
