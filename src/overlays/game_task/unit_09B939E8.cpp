/* unit_09B939E8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B939E8_game_task.
 * Sets up the chain of drawing parts at +0xE0 (0xA0 bytes each) of the object.
 * Owns a pointer to virtual member, 12 bytes, 8-aligned: 0x09C0ABC0
 * {0, 0x10, 0} (v10). `prev` is passed uninitialised on the first pass.
 */
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_lists.h"
#include "unk_mtx.h"
#pragma optimize_for_size off

typedef signed int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09C18FD0_502C::*PMFNode)(Unk09C18FD0_50A0 *);

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 D_09C0AAB0_game_task[];
extern s16 D_09C0A8A8_game_task[];
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk09C18FD0_50A0 *func_09B66C68_game_task(Unk09C18FD0 *);

static inline void set_owner(Unk09C18FD0_50A0 *n, Unk09C18FD0_502C *o, PMFNode pm) {
    if (o != 0 && pm) {
        n->unk30 = o;
        n->unk34 = pm;
    }
}

void Unk089BD83C::func_09B939E8_game_task() {
    Unk089BD83C_E0_1 *t = &this->unkE0_1;
    Unk089BD83C_E0 *p = t->unk0;
    Unk089BD83C_E0 *prev;
    s16 n = D_09C0A8A8_game_task[this->unkD];
    Mtx *m = func_08865F68(this->unk10, D_09C0AAB0_game_task[this->unkD]);
    s16 i;

    t->unkA02 = 1;
    for (i = 0; i < n; i++, p++) {
        p->unk20 = 0;
        p->unk0 = i;
        p->unk2C = 1.0f;
        this->func_09B9AE38_game_task(p, prev, m, &t->unk0[0].unk80[0], 0);
        p->unk20 = n - i;
        p->unk22 = -1 - i;
        *(s16 *)&p->unk28 = func_088900C4(D_08A631A0, 1);
        if (p->unk0 == 0) {
            *(s16 *)&p->unk2A = 0xB6;
        } else {
            *(s16 *)&p->unk2A = 0;
        }
        p->unk2C += 0.2f * i;
        p->unk40.x = 1.0f;
        p->unk40.y = 1.0f;
        p->unk40.z = 1.0f;
        p->unk50 = -1;
        prev = p;
        p->unk30 = func_09B66C68_game_task(D_09C18FD0_game_task);
        if (p->unk30 != 0) {
            p->unk30->unk10 = i;
            set_owner(p->unk30, this, &Unk09C18FD0_502C::vfunc_10);
        }
    }
}

}
