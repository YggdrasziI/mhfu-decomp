/* unit_09A6FB80: 0x09A6FB80-0x09A6FC88, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6FB80_game_task.
 */
#include "unk_objects.h"
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62C7C *D_08A62C7C;
extern int func_088966C0(Unk089CBBEC *, u16);

void func_09A6FB80_game_task(Unk09A652A0 *p)
{
    if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
        switch (p->unk29A) {
        case 0x63:
        case 0x6C:
            func_088966C0(D_089CBBEC, 5);
            break;
        case 0x5F:
        case 0x68:
            func_088966C0(D_089CBBEC, 6);
            break;
        case 0x5E:
        case 0x67:
            func_088966C0(D_089CBBEC, 7);
            break;
        case 0x5C:
        case 0x65:
            func_088966C0(D_089CBBEC, 8);
            break;
        case 0x5D:
        case 0x66:
            func_088966C0(D_089CBBEC, 9);
            break;
        case 0x62:
        case 0x6B:
            if (D_08A62C7C->unk29C[70] > 0) {
                func_088966C0(D_089CBBEC, 0xE);
            }
            break;
        }
    }
}
