/* unit_088C95B0: 0x088C95B0-0x088C96F8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between other units.
 */
#include "unk_model.h"
#include "unk_player.h"
#include "unk_stage.h"
#include "unk_game.h"

/* func_088C95B0: VFPU identity matrix (asm block) with a translation. */

typedef unsigned char u8;
typedef int s32;

typedef struct Ent {
    char pad0[0x200];
    float pos[3];
} Ent;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_08862354(char *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, u8);
}

static inline void mtx_identity(float *m) {
    asm {
        vmidt.q E000
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

void Unk09A4F060_0::vfunc_7C(UnkObj_A_50 *arg1, Unk09A4F060_0_7C *arg2, unsigned char arg3) {
    float m[16];
    Ent *c;
    float x, y, z;

    c = (Ent *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    if (c != 0) {
        if (c->pos[0] < arg2->unk10[0] || arg2->unk20[0] < c->pos[0] ||
            c->pos[1] < arg2->unk10[1] || arg2->unk20[1] < c->pos[1] ||
            c->pos[2] < arg2->unk10[2] || arg2->unk20[2] < c->pos[2]) {
            return;
        }
    }
    z = arg2->unk0[2];
    y = arg2->unk0[1];
    x = arg2->unk0[0];
    mtx_identity(m);
    m[12] = x;
    m[13] = y;
    m[14] = z;
    func_08862354((char *)m, (char *)arg1->unk10);
    func_0886171C(arg1, 0, &this->unk70, arg3);
    func_08862354((char *)this->unk10, (char *)arg1->unk10);
}
