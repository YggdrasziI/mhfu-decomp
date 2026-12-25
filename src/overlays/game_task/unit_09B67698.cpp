/* unit_09B67698: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B67698_game_task.
 */
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09B67338_game_task(Unk09C18FD0_502C *, UnkObj_A *, s32);
void func_09B67698_game_task(Unk09C18FD0_502C *o);
}

void func_09B67698_game_task(Unk09C18FD0_502C *o) {
    Unk088CE05C *owner;

    if (o->unk64 != 0) {
        return;
    }
    switch (o->unk14) {
    case 0:
        break;
    case 1:
        if (o->unk1C-- != 0) {
            break;
        }
        o->unk1C = 0;
        o->unk14++;
    case 2:
        if (o->unk1D == 0) {
            if (o->unk2F != 0) {
                owner = func_088DCEBC(D_09A4F0C4, o->unk15);
                func_09B67338_game_task(o, owner, o->unk2F);
                if (o->unk1C == 0) {
                    o->unk14 = 2;
                    o->unk1D--;
                } else {
                    o->unk14 = 1;
                    break;
                }
            } else {
                o->unk14 = 0;
                o->unk1C = 0;
                o->unk1D = 0;
                break;
            }
        } else {
            o->unk1D--;
        }
        if (o->unk31 != 0 && o->unk31 != 0xFF) {
            o->unk31--;
        } else if (o->unk32 != 0) {
            o->unk32--;
        }
        break;
    }
}
