/* unit_09A6CF28: 0x09A6CF28-0x09A6CFD8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6CF28_game_task.
 */
#include "unk_objects.h"

typedef signed short s16;
typedef unsigned char u8;

extern void func_09A703A8_game_task(char *);
extern void func_09BB0E08_game_task(Unk09A652A0 *);
extern void func_09A681B8_game_task(char *);

void func_09A6CF28_game_task(Unk09A652A0 *p)
{
    p->unk622 = 0;
    p->unk624 = 0;
    p->unk626 = 0;
    p->unk628 = 0;
    p->unk62A = 0;
    p->unk10F6 = 0;
    p->unk10F8 = 0;
    p->unk442 = 0;
    p->unk440 = 0;
    func_09A703A8_game_task((char *)p);
    p->unk1146 = 0;
    p->unk10FA = 0;
    p->unk1144 = 0;
    p->unk446 = 0;
    p->unk458 = 0;
    p->unk113C = 0;
    p->unk110E = 0;
    p->unk1112 = 0;
    p->unk38A = 0;
    p->unk38B = 0;
    p->unk3D4 = 0;
    p->unk3D8 = 0;
    p->unk3D6 = 0;
    p->unk3DA = 0;
    p->unk1140 = 0;
    func_09BB0E08_game_task((Unk09A652A0 *)(char *)p);
    func_09A681B8_game_task((char *)p);
    p->unk610 = 0;
    if (p->unk1E8 != 9) {
        p->unk672 = 0;
    }
}
