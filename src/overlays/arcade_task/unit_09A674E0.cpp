/* unit_09A674E0: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A674E0_arcade_task.
 */
#include "unk_task.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"

/* Menu state (step at +0x8C, next step at +0x8D, sub-step at +0x99) on the list
 * of 4-byte entries (id, count) at D_089CC438 + 0x43C8. Button 0x2000 sets the
 * next state (pointer to member at +0x4). C++ for the pointers to member.
 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

typedef void (Unk089BAB98::*PMF)();

extern "C" {
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62D8C *D_08A62D8C;
extern s32 D_08A62C6C;
extern s32 D_08A62C74;
extern u16 D_089B7E94[];

extern void func_0881C098(Unk089CBBEC *, u8 *, u16, u8);
extern void func_0881C520(Unk089CBBEC *, u16, u16);
extern void func_088292AC(Unk089CBBEC *, u8);
extern void func_08850FB8(Unk089CC438 *);
extern u16 func_08853ABC(Unk089CC438 *, s32, u16, u16);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
}

typedef struct { u16 id; u16 num; } Item;

#define UI_FLAGS (D_089CBBEC->unk528)
#define UI_537 (D_089CBBEC->unk537)
#define UI_580 (D_089CBBEC->unk580)
#define UI_CUR (D_089CBBEC->unk586)
#define UI_HELP (D_089CBBEC->unk5DA)
#define UI_MSG (*(s16 *)&D_089CBBEC->unk5FC)
#define UI_KIND (D_089CBBEC->unk5FE)
#define ONLINE() ((D_08A631A0->unkF7A57C & 1) != 0)
#define SE(n) func_08883988(D_08A62D8C, 0, n, 0, 0, 0, 0, 0, 0)

void Unk089BAD98::func_09A674E0_arcade_task() {
    if (func_09A6D818_arcade_task() != 0) {
        return;
    }
    this->unk8C = this->unk8D;
    func_08850FB8(D_089CC438);
    switch (this->unk8C) {
    case 0:
        this->unk8D = 1;
    case 1:
        switch (this->unk99) {
        case 0:
            func_0881C098(D_089CBBEC, &D_089CBBEC->unk586, D_08A62C74, 0x18);
            if (D_08A62C6C & 0x2000) {
                if ((s32)ONLINE() == 0) {
                    PMF pm = (PMF)&Unk089BAD98::func_09A62C98_arcade_task;

                    if (pm) {
                        this->unk4 = pm;
                    }
                    this->unk8D = 0;
                } else {
                    PMF pm = (PMF)&Unk089BAD98::func_09A61180_arcade_task;

                    if (pm) {
                        this->unk4 = pm;
                    }
                    this->unk8D = 0;
                }
                SE(0x14);
                func_09A6BDF8_arcade_task();
            } else if (D_08A62C6C & 0x4000) {
                Unk089CC438 *g = D_089CC438;
                Item *it = (Item *)&g->unk4A0.unk3F28[UI_CUR];

                if (it->id != 0) {
                    u16 n = func_08853ABC((Unk089CC438 *)g, it->id, it->num, 0xFFFF);

                    if (n == 0) {
                        it->num = 0;
                        it->id = 0;
                        UI_MSG = 1;
                        func_08883988(D_08A62D8C, 1, 0x88, 0, 0, 0, 0, 0, 0);
                    } else {
                        it->num = n;
                        UI_MSG = 2;
                        SE(0x15);
                    }
                    UI_KIND = 7;
                    UI_HELP = 0;
                    func_09A6BDF8_arcade_task();
                    this->unk99++;
                } else {
                    SE(0x15);
                }
            } else if (D_08A62C6C & 0x8000) {
                if (UI_HELP == 0) {
                    UI_HELP = 1;
                    SE(9);
                } else {
                    UI_HELP = 0;
                    UI_KIND = 7;
                    UI_MSG = 0;
                    SE(0x14);
                }
            } else if (D_08A62C6C & 1) {
                UI_FLAGS |= 0x10;
                UI_537 = 0;
                UI_KIND = 7;
                UI_MSG = 3;
                UI_HELP = 0;
                this->unk99 = 2;
                SE(0xF);
                break;
            }
            if (UI_HELP == 1) {
                UI_KIND = 1;
                UI_MSG = D_089CC438->unk4A0.unk3F28[UI_CUR].unk0 + 0x18;
            }
            break;
        case 1:
            UI_580++;
            if (D_08A62C6C & 0x4000) {
                UI_KIND = 7;
                UI_MSG = 0;
                UI_HELP = 0;
                UI_580 = 0xFF;
                this->unk99--;
                SE(9);
            }
            break;
        case 2:
            func_0881C520(D_089CBBEC, D_08A62C6C, 0xA0);
            if (D_08A62C6C & 0x4000) {
                this->unk99 = 0;
                UI_FLAGS &= ~0x10;
                UI_MSG = 0;
                if (UI_537 == 0) {
                    func_088292AC(D_089CBBEC, 1);
                    SE(0x13);
                    func_09A6BDF8_arcade_task();
                } else {
                    SE(0x14);
                }
            } else if (D_08A62C6C & 0x2000) {
                this->unk99 = 0;
                UI_FLAGS &= ~0x10;
                UI_MSG = 0;
                SE(0x14);
            }
            break;
        }
        break;
    }
    func_09A6CF20_arcade_task();
    if ((s32)ONLINE() == 0) {
        func_09A6B790_arcade_task(0);
    } else {
        func_09A6B790_arcade_task(3);
    }
    func_09A6CEB0_arcade_task(func_09A6E348_arcade_task(D_089B7E94[18]));
    func_09A6BE68_arcade_task();
}
