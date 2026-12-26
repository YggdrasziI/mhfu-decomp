/* unit_09A609D8: 0x09A609D8-0x09A60D80, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A609D8_game_task.
 */
#include "unk_queue.h"
#include "unk_task.h"
#include "unk_parts.h"
#include "unk_files.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef void (Unk089BAB98::*PMF)();

extern "C" {
extern Unk089CC434 *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern Unk089CC01C *D_089CC01C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62D90 *D_08A62D90;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F060 *D_09A4F060;
extern Unk09A4F06C *D_09A4F06C;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09D19760 *D_09D19760;
extern void func_088B96D8(Unk089CC434 *, s32, char *);
extern void func_08882B58(Unk08A62D8C *, s32, s32);
extern void func_08885870(Unk08A62D8C *, s32, s32);
extern void func_08885530(Unk08A62D8C *, s32);
extern void func_088807CC(Unk08A62D8C *, u16);
extern void func_088C6A90(Unk09A4F060 *);
extern void func_088DDF50(Unk09A4F0D0 *, s32);
extern void func_09C2C0F8(Unk09D19760 *);
extern void func_09A65130_game_task(Unk08A62D90 *, u16);
extern void func_08890144(Unk08A631A0 *, unsigned short, s32);
extern s32 func_088901E0(Unk08A631A0 *, ...);
extern void func_088901F8(Unk08A631A0 *, u16, s32);
extern void func_088C6A3C(Unk09A4F060 *);
extern void func_088CDBF4(Unk09A4F06C *, s32);
extern s32 func_088C6AD4(Unk09A4F060 *);
extern u8 func_08881970(Unk08A62D8C *);
extern void func_088B97A0(Unk089CC434 *);
extern void func_0884D754(Unk089CC01C *, s16, s8, s32);
extern void func_088DB0B0(Unk09A4F0C4 *, s32);
extern void func_088DB338(Unk09A4F0C4 *);
extern void func_0888571C(Unk08A62D8C *, s32, s32);
}

void Unk09A44C5C::func_09A609D8_game_task() {
    switch (this->unk34) {
    case 0:
        if (this->unk1C == D_089CC438->unk6AF0E) {
            this->unk54 |= 8;
        } else {
            func_088B96D8(D_089CC434, 1, 0);
        }
        this->unk60 = 8;
        this->unk64 = 0;
        func_08882B58(D_08A62D8C, 0, this->unk60);
        func_08885870(D_08A62D8C, this->unk60, 0);
        func_09A62EF0_game_task();
        (this->unk34)++;
        break;
    case 1:
        if ((this->unk64)++ < this->unk60) {
            break;
        }
        (this->unk34)++;
        break;
    case 2:
        func_08885530(D_08A62D8C, 1);
        (this->unk34)++;
        break;
    case 3:
        func_088807CC(D_08A62D8C, 0);
        (this->unk34)++;
        break;
    case 4:
        func_088C6A90(D_09A4F060);
        func_088DDF50(D_09A4F0D0, 0);
        func_09C2C0F8(D_09D19760);
        func_09A65130_game_task(D_08A62D90, this->unk1C);
        D_089CC438->unk6AF0E = this->unk1C;
        D_09A4F060->unk288 = this->unk1C;
        *(char **)&this->unk50 = (char *)this + 0x20;
        this->unk4C = 0;
        (this->unk34)++;
        break;
    case 5:
        if (D_089CC434->vfunc_38() != 0) {
            break;
        }
        func_08890144(D_08A631A0, (D_089CC438->unk6AF0E + 0x15A6), 4);
        (this->unk34)++;
    case 6:
        if (func_088901E0(D_08A631A0) != 0) {
            break;
        }
        func_088901F8(D_08A631A0, (u16)(D_089CC438->unk6AF0E + 0x15A6), 4);
        func_088C6A3C(D_09A4F060);
        this->unk44 = 0;
        (this->unk34)++;
    case 7:
        if (func_09A62C10_game_task() == 0) {
            break;
        }
        (this->unk34)++;
    case 8:
        func_088CDBF4(D_09A4F06C, this->unk1C);
        {
            u16 t = func_088C6AD4(D_09A4F060);
            D_08A62D90->unk19 = t;
        }
        func_09A63988_game_task();
        func_09A60D80_game_task();
        (this->unk34)++;
    case 9:
        if (func_08881970(D_08A62D8C)) {
            break;
        }
        func_088B97A0(D_089CC434);
        func_0884D754(D_089CC01C, 1, 0, 1);
        func_088DB0B0(D_09A4F0C4, 1);
        func_088DB338(D_09A4F0C4);
        func_09A62E70_game_task(D_089CC438->unk6AF0E);
        func_0888571C(D_08A62D8C, 1, 1);
        PMF pm = (PMF)&Unk09A44C5C::func_09A60198_game_task;

        if (pm) {
            this->unk4 = pm;
        }
        this->unk34 = 0;
        break;
    }
}

