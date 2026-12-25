/* unit_09A5F280: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A5F280_arcade_task.
 */
#include "unk_village.h"
#include "unk_pad.h"
#include "unk_draw.h"
#include "unk_models.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_game.h"

/* First step: resets the menu header and takes the saved quest selection. */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

struct C;
typedef void (C::*PMF)();

/* Placeholder class: only the fields used here. */
struct C {
    char pad00[0x4];
    PMF next;               /* 0x04 */
    char pad10[0x7C];
    s8 state;               /* 0x8C */
    s8 stateNext;           /* 0x8D */
    u8 b8E;
    char pad8F[0x6];
    s8 b95;
    s8 b96;
    s8 b97;
    u8 b98;
    u8 b99;
    char pad9A[0x3];
    u8 b9D;
    char pad9E[0x2];
    u8 bA0;
    u8 bA1;
    u8 bA2;
    char padA3;
    s8 bA4;
    char padA5[0x8];
    u8 bAD;
    char padAE[0x2];
    s32 wB0;
    u8 bB4[6];
    s16 hBA;
    s8 bBC;
    s8 bBD;
    s8 bBE;
    s8 bBF;
    s8 bC0;
    s8 bC1;
    s8 bC2;
    s8 bC3;
    u8 bC4;
    char padC5[0x7];
    u8 bCC;

    void func_09A5F6C0_arcade_task();
};

extern "C" {

extern u8 D_09A6E500_arcade_task;
extern u8 D_09A6E501_arcade_task;
extern s32 D_09A6E504_arcade_task;
extern u16 D_09A6E508_arcade_task;
extern u16 D_09A6E50A_arcade_task;
extern u16 D_09A6E50C_arcade_task;
extern u16 D_09A6E50E_arcade_task;
extern u16 D_09A6E510_arcade_task;
extern s32 D_09A6E380_arcade_task[];
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CBFFC *D_089CBFFC;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C58 *D_08A62C58;
extern Unk08A62C5C *D_08A62C5C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09CFBC28 *D_09CFBC28;

extern void *memcpy(void *, const void *, unsigned int);
extern void *memset(void *, int, unsigned int);
extern void func_088306DC(Unk089CBBEC *);
extern void func_0884B284(Unk089CBFFC *);
extern void func_08852A50(Unk089CC438 *);
extern void func_08860A04(Unk08A62C58 *, s32);
extern void func_088664F8(Unk08A62C5C *);
extern void func_0886691C(Unk08A62C5C *, s32 *);
extern void func_08866C04(Unk08A62C5C *, s32, s32);
extern void func_08882A74(Unk08A62D8C *, s32, s32);
extern void func_088832B4(Unk08A62D8C *, s32, s32);
extern void func_088DAFC8(Unk09A4F0C4 *);
extern void func_088DB068(Unk09A4F0C4 *);
extern void func_09C2B270(Unk09CFBC28 *);

}

/* Menu header of D_089CC438, +0x2EC..0x363. */
struct Slot {
    char pad0;
    u8 kind : 4;
    u8 rest : 4;
    char pad2[2];
};

struct Ent {
    char pad0;
    u8 no;
    u16 id;
    char pad4[8];
};

struct Game {
    char pad000[0x2EC];
    u8 b2EC;
    char pad2ED;
    u16 h2EE;
    char pad2F0[0xC];
    u8 b2FC;
    char pad2FD;
    u8 b2FE;
    u8 b2FF;
    Slot slot[6];
    s32 w318;
    char pad31C[0xC];
    Ent ent[5];
};

extern "C" void func_09A5F280_arcade_task(C *self) {
    func_088832B4(D_08A62D8C, 0, 0);
    func_08882A74(D_08A62D8C, 6, 1);
    D_089CC438->unk6AF14 |= 8;
    func_0884B284(D_089CBFFC);
    func_088DAFC8(D_09A4F0C4);
    func_088DB068(D_09A4F0C4);
    func_08860A04(D_08A62C58, 0);
    func_08852A50(D_089CC438);
    func_09C2B270(D_09CFBC28);
    func_088306DC(D_089CBBEC);
    {
        Game *g = (Game *)D_089CC438;

        g->b2FC = D_09A6E500_arcade_task;
        g->w318 = D_09A6E504_arcade_task;
        g->b2FE = 0;
        g->b2EC = 1;
        g->h2EE = 0;
        g->b2FF = D_09A6E501_arcade_task;
        g->ent[0].no = 0;
        g->ent[0].id = D_09A6E508_arcade_task;
        g->slot[0].kind = 0;
        g->ent[1].no = 1;
        g->ent[1].id = D_09A6E50A_arcade_task;
        g->slot[1].kind = 0;
        g->ent[2].no = 2;
        g->ent[2].id = D_09A6E50C_arcade_task;
        g->slot[2].kind = 0;
        g->ent[3].no = 3;
        g->ent[3].id = D_09A6E50E_arcade_task;
        g->slot[3].kind = 0;
        g->ent[4].no = 4;
        g->ent[4].id = D_09A6E510_arcade_task;
        g->slot[4].kind = 0;
    }
    func_088664F8(D_08A62C5C);
    func_08866C04(D_08A62C5C, 0xF9000, 0);
    func_0886691C(D_08A62C5C, D_09A6E380_arcade_task);
    self->b95 = -1;
    {
        PMF pm = &C::func_09A5F6C0_arcade_task;
        if (pm) {
            self->next = pm;
        }
    }
    memcpy(self->bB4, D_089CC438->unk4A0.unk69254.unk24E, 5);
    memset(D_089CC438->unk4A0.unk69254.unk24E, 0, 5);
    self->hBA = D_089CC438->unk4A0.unk69254.unk244;
    self->bBC = D_089CC438->unk4A0.unk69254.unk246;
    self->bBD = D_089CC438->unk4A0.unk69254.unk247;
    self->bBE = D_089CC438->unk4A0.unk69254.unk248;
    self->bBF = D_089CC438->unk4A0.unk69254.unk249;
    self->bC0 = D_089CC438->unk4A0.unk69254.unk24A;
    self->bC1 = D_089CC438->unk4A0.unk69254.unk24B;
    self->bC2 = D_089CC438->unk4A0.unk69254.unk24C;
    self->bC3 = D_089CC438->unk4A0.unk69254.unk24D;
    D_089CC438->unk4A0.unk69254.unk244 = 0;
    D_089CC438->unk4A0.unk69254.unk246 = 0;
    D_089CC438->unk4A0.unk69254.unk247 = 0;
    D_089CC438->unk4A0.unk69254.unk248 = 0;
    D_089CC438->unk4A0.unk69254.unk249 = 0;
    D_089CC438->unk4A0.unk69254.unk24A = 0;
    D_089CC438->unk4A0.unk69254.unk24B = 0;
    D_089CC438->unk4A0.unk69254.unk24C = 0;
    D_089CC438->unk4A0.unk69254.unk24D = 0;
    D_089CC438->unk28 = 0;
}
