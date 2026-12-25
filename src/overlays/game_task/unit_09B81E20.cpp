/* unit_09B81E20: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B81E20_game_task.
 */
#include "unk_nodes.h"

typedef unsigned char u8;

extern "C" {

extern void func_09B81258_game_task(Unk09C18FD0_502C *);

void func_09B81E20_game_task(Unk09C18FD0_502C *o) {
    if (o->unkD == 0x13 || o->unkD == 0x24) {
        o->vfunc_24();
    } else {
        if (o->unkD == 1 || o->unkD == 4 || o->unkD == 0x12 || o->unkD == 0x18 || o->unkD == 0x2A || o->unkD == 0x2D) {
            func_09B81258_game_task(o);
        }
        o->vfunc_28();
    }
}

}
