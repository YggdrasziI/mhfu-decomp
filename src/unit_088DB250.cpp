/* unit_088DB250: 0x088DB250-0x088DB488 (ULES01213)
 *
 * Bounds (hypothesis): 4 functions between unit_088DB1C0 and unit_088DB488.
 *
 * Passes over the six object pointers at +0xC: func_088DB250 runs
 * func_088DBA0C for the slots whose object has flag 1 clear (after
 * func_088DB424, and func_09B62E00 unless a global mode bit is set),
 * func_088DB338 runs func_088D2894 on the objects with flag 1,
 * func_088DB39C func_088D2E04 on those with flags 1, 2 and bit 0x200 of
 * +0x410. func_088DB424 runs func_088D61CC on the object of the global
 * index (0 unless bit 0 of +0xF7A57C of D_08A631A0 is set).
 *
 * C++: bool conversions. Optimized for speed (loops over the slots through
 * a stepped pointer).
 */
#include "unk_models.h"
#include "unk_player.h"
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62C5C *D_08A62C5C;
extern Unk09C18FD0 *D_09C18FD0;

extern void func_088666B4(Unk08A62C5C *, s32);
extern void func_09B62E00(Unk09C18FD0 *);
extern void func_088D2894(char *);
extern void func_088D2E04(char *);
extern void func_088D61CC(char *);
extern void func_088DBA0C(Unk09A4F0C4 *, s32);

void func_088DB424(Unk09A4F0C4 *arg0);

}

void Unk09A4F0C4::func_088DB250() {
    s32 i;
    s32 flags;

    func_088DB424(this);
    func_088666B4(D_08A62C5C, 2);
    flags = D_089CC438->unk6AF14;
    if ((bool) (flags & 1) == 0 && (bool) (flags & 8) == 0 && (bool) (flags & 0x20) == 0
        && (bool) (flags & 0x40) == 0) {
        func_09B62E00(D_09C18FD0);
    }
    for (i = 0; i < 6; i++) {
        if (this->unkC[i] != 0 && (bool) (this->unkC[i]->unk4 & 1) == 0) {
            func_088DBA0C(this, i);
        }
    }
}

extern "C" {

void func_088DB338(Unk09A4F0C4 *arg0) {
    s32 i;

    for (i = 0; i < 6; i++) {
        if (arg0->unkC[i] != 0 && (bool) (arg0->unkC[i]->unk4 & 1) != 0) {
            func_088D2894((char *) arg0->unkC[i]);
        }
    }
}

void func_088DB39C(Unk09A4F0C4 *arg0) {
    s32 i;

    for (i = 0; i < 6; i++) {
        if (arg0->unkC[i] != 0 && (bool) (arg0->unkC[i]->unk4 & 1) != 0
            && (bool) (arg0->unkC[i]->unk4 & 2) != 0
            && (bool) (arg0->unkC[i]->unk410 & 0x200) != 0) {
            func_088D2E04((char *) arg0->unkC[i]);
        }
    }
}

void func_088DB424(Unk09A4F0C4 *arg0) {
    s32 idx;

    if ((bool) (D_08A631A0->unkF7A57C & 1) == 0) {
        idx = 0;
    } else {
        idx = D_089CC438->unk28;
    }
    if (arg0->unkC[idx] != 0) {
        func_088D61CC((char *) arg0->unkC[idx]);
    }
}

}
