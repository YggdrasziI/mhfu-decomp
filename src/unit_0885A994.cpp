/* unit_0885A994: 0x0885A994-0x0885ACA0 (ULES01213)
 *
 * The task of kind 1, that starts the game. One source file: its constructor and func_0885AAEC, which creates
 * the task of the fade, use the same constant (the pointer to member of the inline constructor of the base class).
 */
#include "unk_task_new.h"
#include "unk_parts.h"
#include "unk_main.h"
#include "unk_game.h"

#pragma exceptions off

typedef unsigned char u8;
typedef int s32;
typedef void (Unk089BAB98::*PMF)();

extern "C" {
extern int sceRtcGetCurrentClockLocalTime(ScePspDateTime *);
extern void func_08890080(Unk08A631A0 *, u8);
extern void func_08852C20(Unk089CC438 *, s32);
extern void func_088572E8(Unk089CC438 *);
extern void func_088689F4(Unk08A62C60 *);
extern void *func_08859B44(void *, s32, s32);

extern Unk08A631A0 *D_08A631A0;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C60 *D_08A62C60;
extern Unk08A8B1E8 *D_08A8B1E8;
}

Unk089BAAF4::Unk089BAAF4() {
    this->unk1C = 0;
}

Unk089BAAF4::~Unk089BAAF4() {
}

void Unk089BAAF4::vfunc_10() {
    this->unk1C = 0;
    PMF pm = (PMF)&Unk089BAAF4::func_0885AAEC;
    if (pm) {
        this->unk4 = pm;
    }
}

/* sets the clock and creates the task of the fade, in the third place */
void Unk089BAAF4::func_0885AAEC() {
    ScePspDateTime t;
    Unk08A8B1E8 *g;
    Unk089BAB98 *p;
    void *mem;

    sceRtcGetCurrentClockLocalTime(&t);
    func_08890080(D_08A631A0, t.second);
    func_08852C20(D_089CC438, 1);
    func_088572E8(D_089CC438);
    func_088689F4(D_08A62C60);
    g = D_08A8B1E8;
    mem = func_08859B44(&g->unk14010, sizeof(Unk089CC01C), 16);
    if (mem != 0) {
        g->unk0[2] = new (mem) Unk089CC01C;
        if (g->unk0[2] != 0) {
            g->unk0[2]->unk10 = 2;
            g->unk0[2]->unk14 = 12;
            p = g->unk0[2];
            p->unk11 = 2;
            p->unk12 = 0;
        }
    }
    this->unk1C = 0;
    PMF pm = (PMF)&Unk089BAAF4::func_0885AC8C;
    if (pm) {
        this->unk4 = pm;
    }
}

void Unk089BAAF4::func_0885AC8C() {
    this->unk11 = 1;
    this->unk18 = 2;
}
