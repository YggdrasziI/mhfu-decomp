/* unit_09A8B328: 0x09A8B328-0x09A8B418, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8B328_game_task.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern void func_09A8B9F0_game_task(Unk09A652A0 *p);

void func_09A8B328_game_task(Unk09A652A0 *p, u16 a, u16 b)
{
    if (p->unk67E == 0) {
        p->unk80.unk128[0] = 0;
        p->unk80.unk128[1] = 0;
    } else {
        p->unk80.unk128[0] = 1;
        p->unk80.unk128[1] = 1;
        if (p->unk67E > 0) {
            p->unk80.unk138[0] = a;
            p->unk80.unk138[1] = a + 100;
            p->unk80.unk130[0] = p->unk67E;
            p->unk80.unk130[1] = p->unk67E;
        } else {
            p->unk80.unk138[0] = b;
            p->unk80.unk138[1] = b + 100;
            p->unk80.unk130[0] = -p->unk67E;
            p->unk80.unk130[1] = -p->unk67E;
        }
        if (p->unk80.unk130[0] > 100) {
            p->unk80.unk130[0] = 100;
        }
        if (p->unk80.unk130[1] > 100) {
            p->unk80.unk130[1] = 100;
        }
    }
    if (p->unk1E8 == 1 || p->unk1E8 == 5) {
        if (a == 0x3ED) {
            func_09A8B9F0_game_task(p);
        }
    }
}
