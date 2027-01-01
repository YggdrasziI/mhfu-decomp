/* unit_09ADCA48: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADCA48_lobby_task.
 */
#include "unk_box.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_camera.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

/* First step of the menu: clears its state, starts the help window and sets
 * the next step. */

typedef unsigned char (Unk09B22D70_A888::*PMF)();

struct Win {
    char pad0[0x31];
    u8 unk31[3];
    char pad34[0x20];
    s32 unk54;
};

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;

extern void func_088131FC(Unk089CBBE4 *, char *, u8);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_088D897C(UnkObj_A *);
}

static inline void start(Unk089CBBE4 *g) {
    Win *w = (Win *)((char *)&g->unkB0[4].unkA0.view5.unk10);

    if (w->unk54 != 0) {
        w->unk54 = 0;
        w->unk31[w->unk54] = 1;
        func_088131FC(g, 0, 0);
        w->unk54++;
    } else {
        w->unk31[w->unk54] = 1;
        func_088131FC(g, 0, 0);
    }
}

u8 Unk09B22D70_A888::func_09ADCA48_lobby_task() {
    PMF pm;

    this->unk3B = 0;
    this->unk3A = 0;
    this->unk39 = 0;
    this->unk38 = 0;
    this->unk36 = 0;
    this->unk37 = 0;
    this->unk46 = this->unk40[0] = this->unk40[1] = 0;
    this->unk30 = 0;
    this->unk5D = 0;
    this->unk5E = 0xFF;
    this->unk63 = 0;
    D_089CBBEC->unk5E8 &= ~4;
    D_089CBBEC->unk5FE = 5;
    D_089CBBEC->unk5FC = 0;
    D_089CBBEC->unk5FF = -1;
    if (this->unk34 == 0) {
        start(D_089CBBE4);
    }
    this->unk60 = 1;
    func_088D897C((UnkObj_A *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
    pm = &Unk09B22D70_A888::func_09ADCBD0_lobby_task;
    if (pm) {
        this->unk24 = pm;
    }
    return 1;
}
