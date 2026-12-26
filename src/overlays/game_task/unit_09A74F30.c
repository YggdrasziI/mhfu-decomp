/* unit_09A74F30: 0x09A74F30-0x09A75048, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A74F30_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

void func_09A74F30_game_task(Unk089BB330 *p)
{
    if (p->unk298 == 3) {
        p->unk1602 = 3;
        p->unk1600 = 2;
    } else {
        switch (p->unk324[0]) {
        case 0x408:
        case 0x424:
        case 0x425:
        case 0x426:
        case 0x429:
        case 0x42A:
        case 0x42B:
        case 0x450:
        case 0x45C:
        case 0x45F:
        case 0x462:
            p->unk1602 = 3;
            p->unk1600 = 2;
            break;
        case 0x431:
            p->unk1602 = 2;
            p->unk1600 = 0;
            break;
        default: {
            s32 r;
            p->unk1600 = p->unk1600 + 1;
            r = (p->unk1600 >> 1) % 20;
            switch (r) {
            case 1:
                p->unk1602 = 1;
                break;
            case 2:
                p->unk1602 = 2;
                break;
            default:
                p->unk1602 = 0;
                break;
            }
            break;
        }
        }
    }
}
