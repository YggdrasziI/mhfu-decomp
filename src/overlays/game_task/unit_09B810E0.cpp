/* unit_09B810E0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B810E0_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09B81140_game_task(Unk09C18FD0_502C *);
void func_09B810E0_game_task(Unk09C18FD0_502C *o, Unk09A652A0 *e, char *pos, s32 kind, u16 arg4, u8 arg5);
}

static inline void copy_q(char *d, char *s) {
    asm {
        lv.q C000, 0(s)
        sv.q C000, 0(d)
    }
}

void func_09B810E0_game_task(Unk09C18FD0_502C *o, Unk09A652A0 *e, char *pos, s32 kind, u16 arg4, u8 arg5) {
    o->unkD = kind;
    o->unk15 = e->unk1E6;
    o->unk10 = e;
    o->unkF = e->unk1E9;
    o->unk18 = arg4;
    copy_q((char *)&o->unk40, pos);
    func_09B81140_game_task(o);
    o->unk8A = arg5;
}
