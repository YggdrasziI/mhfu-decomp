/* unit_09B88600: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B88600_game_task.
 * Owns two pointers to virtual members, 12 bytes each, 8-aligned:
 * 0x09C03D60 {0, 0x10, 0} (v2) and 0x09C03D70 {0, 0x24, 0} (v7).
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef void (Unk09C18FD0_502C::*PMF)();

typedef struct Node {
    char pad0[4];
    s32 flags;      /* 0x04 */
    char pad8[0x18];
    Vec pos;        /* 0x20 */
    Unk09C18FD0_502C *owner;     /* 0x30 */
    PMF pm;         /* 0x34 */
} Node;

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Node *func_09B66C68_game_task(Unk09C18FD0 *);
extern void func_09B671B8_game_task(Unk09C18FD0_502C *);
extern void func_09B672F8_game_task(Unk09C18FD0_502C *);
extern void func_09B872E0_game_task(Unk09C18FD0_502C *);

static inline void set_owner(Node *n, Unk09C18FD0_502C *o, PMF pm) {
    if (o != 0 && pm) {
        n->owner = o;
        n->pm = pm;
    }
}

static inline void set_pm(Unk09C18FD0_502C *o, PMF pm) {
    if (pm) {
        o->unk78 = pm;
    }
}

void func_09B88600_game_task(Unk09C18FD0_502C *o) {
    func_09B872E0_game_task((Unk09C18FD0_502C *)o);
    if (o->unkD != 8) {
        *(Node **)&o->unk84 = func_09B66C68_game_task(D_09C18FD0_game_task);
        if (((Node *)o->unk84) != 0) {
            set_owner(((Node *)o->unk84), o, &Unk09C18FD0_502C::vfunc_10);
        } else {
            func_09B672F8_game_task((Unk09C18FD0_502C *)o);
            return;
        }
    }
    func_09B671B8_game_task((Unk09C18FD0_502C *)o);
    set_pm(o, &Unk09C18FD0_502C::vfunc_24);
    o->vfunc_24();
}

}
