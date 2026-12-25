/* unit_09B851C0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B851C0_game_task.
 * Owns three pointers to a virtual member at 0x09C03780, 0x09C03790 and
 * 0x09C037A0 (each {0, 0x28, 0} = C::v8), 12 bytes, 8-aligned.
 */
#include "unk_nodes.h"
#include "unk_monsters.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;

typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09C121B0 *D_09C121B0_game_task;

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void func_09B851C0_game_task(Unk09C18FD0_502C *o) {
    char *e;

    e = get_entry(D_09C121B0_game_task, o->unk15);
    switch (o->unkD) {
    case 4:
    case 0xA:
        o->unk1D = 0x63;
        break;
    case 0x15:
        if (*(u16 *)(e + 0x324) == 0x406 || *(u16 *)(e + 0x324) == 0x407) {
            o->unk1D = 0x63;
        }
        break;
    }
    if ((s32)((*(s32 *)(e + 4) & 1) != 0) == 0) {
        o->unk14 = 0;
        PMF pm = &Unk09C18FD0_502C::vfunc_28;
        if (pm) {
            o->unk78 = pm;
        }
        return;
    }
    if (o->unkD != 0x15) {
        if (*(u16 *)(e + 0x324) != *(s16 *)&o->unkC2 || o->unk14 == 0) {
            o->unk14 = 0;
            PMF pm = &Unk09C18FD0_502C::vfunc_28;
            if (pm) {
                o->unk78 = pm;
            }
        }
    } else {
        if ((*(u16 *)(e + 0x324) != 0x406 && *(u16 *)(e + 0x324) != 0x407) || o->unk14 == 0) {
            o->unk14 = 0;
            PMF pm = &Unk09C18FD0_502C::vfunc_28;
            if (pm) {
                o->unk78 = pm;
            }
        }
    }
}

}
