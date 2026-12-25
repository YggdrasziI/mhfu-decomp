/* unit_09AC59A8: 0x09AC59A8-0x09AC5B30, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC59A8_game_task.
 */
#include "unk_objects.h"
#include "unk_monsters.h"
#include "unk_quest.h"
#include "unk_game.h"
#pragma optimize_for_size off
#pragma opt_strength_reduction off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

#define B(o, off) (*(u8 *)((char *)(o) + (off)))
#define H(o, off) (*(s16 *)((char *)(o) + (off)))
#define UH(o, off) (*(u16 *)((char *)(o) + (off)))
#define W(o, off) (*(s32 *)((char *)(o) + (off)))

extern "C" {

extern Unk08A62C7C *D_08A62C7C;
extern Unk089CC438 *D_089CC438;
extern Unk09C121B0 *D_09C121B0_game_task;

extern void func_08872FB8(Unk08A62C7C *, Unk09AC46B0 *);
extern void func_09AC6A60_game_task(Unk09AC46B0 *);
extern void func_08865D54(Unk09AC46B0 *);
extern void func_09AC7378_game_task(Unk09AC46B0 *, s32);
extern void func_09AC73B0_game_task(Unk09AC46B0 *, s32);
extern void func_09ACC020_game_task(Unk09AC46B0 *);
extern void func_09AD4F28_game_task(Unk09AC46B0 *);
extern void func_09AC7450_game_task(Unk09AC46B0 *);
extern void func_09AC89E0_game_task(Unk09AC46B0 *);
extern void func_08865BD0(Unk09AC46B0 *);

void func_09AC59A8_game_task(Unk09AC46B0 *p) {
    s32 i;
    Unk09C121B0 *g;

    p->unk1D4++;
    func_08872FB8(D_08A62C7C, p);
    func_09AC6A60_game_task(p);
    H(p, 0x324) = 0;
    H(p, 0x326) = 0;
    H(p, 0x328) = 0;
    H(p, 0x32A) = 0;
    func_08865D54(p);
    func_09AC7378_game_task(p, 0);
    func_09AC73B0_game_task(p, 0);
    func_09ACC020_game_task(p);
    func_09AD4F28_game_task(p);
    func_09AC7450_game_task(p);
    for (i = 0; i < 32; i++) {
        ((u8 *)p + i)[0x2FF] = 1;
    }
    p->vfunc_F4();
    func_09AC89E0_game_task(p);
    if (((p->unk638 & 2) != 0) == 1) {
        g = D_09C121B0_game_task;
        if (((u8 *)g)[0x1278] != 0 && p->unk1E6 == g->unk127C) {
            if (D_089CC438->unk28 == g->unk1280) {
                p->unk6DB = 1;
            } else {
                p->unk6DB = 0;
            }
            ((u8 *)D_09C121B0_game_task)[0x1278] = 0;
        } else {
            p->unk6DC = 0;
            if (D_089CC438->unk28 == p->unk6DC) {
                p->unk6DB = 1;
            } else {
                p->unk6DB = 0;
            }
        }
    }
    p->vfunc_40();
    func_08865BD0(p);
}

}
