/* unit_09A74F30: 0x09A74F30-0x09A75048, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A74F30_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

void func_09A74F30_game_task(Unk09A652A0 *p)
{
    if (p->unk298 == 3) {
        *(u8 *)((char *)p + 0x1602) = 3;
        *(u16 *)((char *)p + 0x1600) = 2;
    } else {
        switch (p->unk324) {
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
            *(u8 *)((char *)p + 0x1602) = 3;
            *(u16 *)((char *)p + 0x1600) = 2;
            break;
        case 0x431:
            *(u8 *)((char *)p + 0x1602) = 2;
            *(u16 *)((char *)p + 0x1600) = 0;
            break;
        default: {
            s32 r;
            *(u16 *)((char *)p + 0x1600) = *(u16 *)((char *)p + 0x1600) + 1;
            r = (*(u16 *)((char *)p + 0x1600) >> 1) % 20;
            switch (r) {
            case 1:
                *(u8 *)((char *)p + 0x1602) = 1;
                break;
            case 2:
                *(u8 *)((char *)p + 0x1602) = 2;
                break;
            default:
                *(u8 *)((char *)p + 0x1602) = 0;
                break;
            }
            break;
        }
        }
    }
}
