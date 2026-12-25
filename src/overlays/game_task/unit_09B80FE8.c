/* unit_09B80FE8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B80FE8_game_task.
 */
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern void func_09B81140_game_task(Unk09C18FD0_502C *);

static inline void copy_q(char *d, char *s) {
    asm {
        lv.q C000, 0(s)
        sv.q C000, 0(d)
    }
}

void func_09B80FE8_game_task(Unk09C18FD0_502C *o, UnkObj_A *e, char *pos, s32 kind) {
    o->unkD = kind;
    o->unkF = e->unk1E9;
    copy_q((char *)o->unk40, pos);
    if (e->unk1E9 == 0) {
        if (kind != 2 && kind != 0x16 && kind != 0x23 && kind != 0x29 && kind != 0x38) {
            o->unk15 = e->unk1E6;
            *(char **)&o->unk10 = (char *)e;
            o->unk66 = e->unk1F4;
            o->unk18 = e->unk29A;
        } else {
            o->unk15 = 0;
            o->unk18 = D_089CC438->unk6AF0E;
        }
    } else {
        o->unk15 = e->unk1E6;
        *(char **)&o->unk10 = (char *)e;
        o->unk66 = e->unk1F4;
        o->unk18 = e->unk29A;
    }
    func_09B81140_game_task(o);
}
