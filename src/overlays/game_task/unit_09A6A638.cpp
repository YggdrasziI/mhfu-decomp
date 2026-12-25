/* unit_09A6A638: 0x09A6A638-0x09A6A708, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6A638_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef signed short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u8 func_09A6A708_game_task(UnkObj_A *p);
void func_09A6A638_game_task(Unk09A652A0 *p, s16 d);
}

void func_09A6A638_game_task(Unk09A652A0 *p, s16 d)
{
    if ((s32)(p->unk1E6 == D_089CC438->unk28) != 0) {
        if (d < 0) {
            if ((u8)func_09A6A708_game_task(p) == 1 && p->unk1110 == 0) {
                return;
            }
        }
        p->unk62E += d;
        if (p->unk62E < 0x4B) {
            p->unk62E = 0x4B;
        } else if (p->unk62E > 0x1C2) {
            p->unk62E = 0x1C2;
            p->unk632 = 0x2A30;
        }
        if (p->unk62E < p->unk55A) {
            p->unk55A = p->unk62E;
        }
    }
}
