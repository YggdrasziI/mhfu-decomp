/* unit_09AD3238: 0x09AD3238-0x09AD3370, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD3238_game_task.
 */
#include "unk_objects.h"
#include "unk_player.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;

#include "unk_records.h"

typedef struct {
    u8 b0 : 1;
    u8 b1 : 1;
    u8 pad : 6;
} Flags;

extern Unk09A4F0C4 *D_09A4F0C4;
extern UnkRec1D0_A D_09BB89B0_game_task[];
extern u8 D_09BCCA88_game_task[][8];

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

void func_09AD3238_game_task(Unk09AC46B0 *p) {
    u8 v;
    s8 i;
    Unk088CE05C *o;

    if (((Flags *)D_09BB89B0_game_task[p->unk1E8].unk5C)->b1 == 0) {
        return;
    }
    v = D_09BCCA88_game_task[D_09BB89B0_game_task[p->unk1E8].unk152][4];
    if (p->unk544 == 1 && p->unk545 == v) {
        i = 0;
        do {
            o = func_088DCEBC(D_09A4F0C4, i);
            if (o != 0 && ((Unk09A652A0 *)o)->unk1138 != 0) {
                return;
            }
        } while (++i < 4);
        p->unk544 = 0;
        p->unk545 = 0;
        p->unk53D = 0;
        return;
    }
    i = 0;
    do {
        o = func_088DCEBC(D_09A4F0C4, i);
        if (o != 0 && ((Unk09A652A0 *)o)->unk1138 != 0) {
            p->unk547 = 1;
            return;
        }
    } while (++i < 4);
}
