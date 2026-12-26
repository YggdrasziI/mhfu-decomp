/* unit_09B837B0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B837B0_game_task.
 * Owns a pointer to member, 12 bytes, 8-aligned: 0x09C03078
 * {0, -1, func_09B82FA0_game_task}.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_lists.h"
#pragma optimize_for_size off

typedef signed int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09C18FD0_502C::*PMF)(Unk09C18FD0_50A0 *);

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk09C18FD0_50A0 *func_09B66C68_game_task(Unk09C18FD0 *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_owner(Unk09C18FD0_50A0 *n, Unk089BD4B0 *o, PMF pm) {
    if (o != 0 && pm) {
        n->unk30 = o;
        n->unk34 = pm;
    }
}

void Unk089BD4B0::func_09B837B0_game_task() {
    Unk089BD4B0_104 *p;
    s32 i;

    this->unk1A = 0xFFFF;
    this->unkE0.unk0 = 0;
    this->unkE0.unk1 = 0;
    this->unkE0.unk2 = 0;
    this->unkE0.unk3 = 0;
    p = this->unkE0.unk24;
    for (i = 0; i < 3; i++, p++) {
        p->unk0 = i;
        p->unk8 = 0;
        p->unkA = 0;
        switch (p->unk0) {
        case 0:
        case 1:
        default:
            p->unkC = 0;
            break;
        case 2:
            p->unkC = func_088900C4(D_08A631A0, 1);
            break;
        }
        p->unk4 = func_09B66C68_game_task(D_09C18FD0_game_task);
        if (p->unk4 != 0) {
            p->unk4->unk10 = i;
            set_owner(p->unk4, this, (PMF)&Unk089BD4B0::func_09B82FA0_game_task);
            vec_copy(&this->unk40, &p->unk4->unk20);
            switch (p->unk0) {
            default:
                break;
            case 1:
                p->unk4->unk20.y += 5.0f;
                break;
            }
        } else {
            p->unk4 = 0;
        }
    }
}

}
