/* unit_09B14C70: 0x09B14C70-0x09B14E18, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B14C70_game_task.
 */
#include "unk_player.h"
#include "unk_game.h"

/* func_09B14C70_game_task (game_task.ovl, ULES01213)
 *
 * For an object of kind 0x50: clears flag 0x80, and when no other live
 * object of the four slots shares its id, sets the flag back and copies a
 * saved position. Otherwise clamps the y coordinate against a point of
 * its table. Names and structures are hypotheses read from the code.
 */

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Pt {
    f32 x, y, z;
} Pt;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
#include "unk_objects.h"
#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern Pt *func_09AD1D08_game_task(UnkObj_A *, char *);
void func_09B14C70_game_task(Unk09AC46B0 *o);
}

void func_09B14C70_game_task(Unk09AC46B0 *o) {
    s8 i;
    s8 found;
    Unk088CE05C *e;
    Pt *p;

    if (o->unk1E8 != 0x50) {
        return;
    }
    o->unk638 &= ~0x80;
    if ((D_089CC438->unk422 == 0 ||
         o->unk29A != D_089CC438->unk6AF0E) &&
        o->unk4B9 == 1) {
        found = 0;
        for (i = 0; i < 4; i++) {
            e = func_088DCEBC(D_09A4F0C4, (s8)i);
            if (e != 0 && e->unk1E8 != 0xC &&
                o->unk29A == e->unk29A &&
                (s32)((e->unk4 & 1) != 0) != 0) {
                found = 1;
            }
        }
        if (found == 0) {
            o->unk638 |= 0x80;
            o->unk200.x = o->unk210.x;
            o->unk200.y = o->unk210.y;
            o->unk200.z = o->unk210.z;
            return;
        }
    }
    p = func_09AD1D08_game_task(o, *(char **)D_09BB89B0_game_task[o->unk1E8].unk158);
    if (p != 0) {
        if (o->unk200.y > p->y + 500.0f && o->unk200.y > o->unk210.y) {
            o->unk200.y = o->unk210.y;
        }
    }
}
