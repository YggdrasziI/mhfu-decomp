/* unit_09A66C38: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A66C38_arcade_task.
 */
#include "unk_village.h"
#include "unk_types_game_sub.h"
#include "unk_queue.h"
#include "unk_task.h"
#include "unk_text.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_net.h"
#include "unk_ui.h"
#include "unk_game.h"

/* Menu state (step at +0x8C, next step at +0x8D); the next
 * state is a pointer to member at +0x4. C++ for the pointers to member and
 * the virtual call through D_089CC434.
 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

typedef void (Unk089BAB98::*PMF)();

extern "C" {
extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern s32 D_08A62C6C;
extern Unk09A0B544 *D_09A0B544;
extern Unk09CFBC28 *D_09CFBC28_game_sub;
extern u16 D_089B7E94[];
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC434 *D_089CC434;
extern Unk08A631A8 *D_08A631A8;
extern s32 D_08A62C74;
extern Unk09A4F0C4 *D_09A4F0C4;
extern u16 D_089AC850;
extern u16 D_089B80F0[];
extern Unk09CD0610 D_09A6E7F0_arcade_task;
extern char D_09A6E808_arcade_task[];

extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_08850FB8(Unk089CC438 *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_0889A008(Unk09A0B544 *);
extern void func_09C2B278(Unk09CFBC28 *);
extern void func_09C2B730(Unk09CFBC28 *, u8, char *, u8);
extern void func_09C2B998(Unk09CFBC28 *);
extern void func_09C2B9A8(Unk09CFBC28 *, u8);
extern int sprintf(char *, char *, ...);
extern void func_088188B4(Unk089CBBEC *);
extern void func_088197A0(Unk089CBBEC *, s32, s32, s32, s32);
extern void func_0881AAA4(Unk089CBBEC *, UnkObj_A *, u8);
extern void func_0881C098(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_0881EC2C(Unk089CBBEC *, u16);
extern void func_08825DA8(Unk089CBBEC *);
extern u8 func_08826F80(Unk089CBBEC *, s32);
extern void func_08826FCC(Unk089CBBEC *, Unk088CE05C *, Unk088CE05C *);
extern void func_088277DC(Unk089CBBEC *, UnkObj_A *);
extern void func_0882F9A8(Unk089CBBEC *, Unk09CD0610 *, char *, s32, s32, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_08890E08(Unk08A631A8 *, s8);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void memset(void *, s32, s32);
}

#define NET_BUSY (D_09A0B544->unk12C0)
#define NET_FLAGS (D_09A0B544->unk12C4)
#define SE(n) func_08883988(D_08A62D8C, 0, n, 0, 0, 0, 0, 0, 0)
#define SE3(n) func_08883988(D_08A62D8C, 3, n, 0, 0, 0, 0, 0, 0)
#define UI_PAGE (D_089CBBEC->unk57C)
#define UI_TAB (D_089CBBEC->unk57D)
#define UI_57F (D_089CBBEC->unk57F)
#define UI_582 (D_089CBBEC->unk582)
#define UI_CUR (D_089CBBEC->unk586)
#define UI_MSG (*(s16 *)&D_089CBBEC->unk5FC)
#define UI_KIND (D_089CBBEC->unk5FE)

static inline bool busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return false;
    }
    return true;
}

void Unk089BAD98::func_09A66C38_arcade_task() {
    char buf[0x20];
    Unk089CBBEC *ui;
    Unk088CE05C *ent;

    if (func_09A6D818_arcade_task() != 0) {
        return;
    }
    this->unk8C = this->unk8D;
    func_08850FB8(D_089CC438);
    if ((s32)((NET_FLAGS & 0x400) != 0) != 0) {
        NET_FLAGS &= ~0x400;
        this->unk8C = 2;
    }
    switch (this->unk8C) {
    case 0:
        this->unk8D = 1;
    case 1:
        switch (UI_PAGE) {
        case 0:
            if (func_0881C2E4(D_089CBBEC, &D_089CBBEC->unk57D, D_08A62C6C, 3) != 0) {
                if (UI_TAB == 0) {
                    UI_MSG = 0;
                } else if (UI_TAB == 1) {
                    UI_MSG = 6;
                } else {
                    UI_MSG = 7;
                }
            } else if (D_08A62C6C & 0x4000) {
                u8 saved = D_089CC438->unk28;

                D_089CC438->unk28 = func_088DCEBC(D_09A4F0C4, this->unk9A)->unk1E6;
                D_089CBBEC->unk530 = func_088DCEBC(D_09A4F0C4, this->unk9A);
                func_088277DC(D_089CBBEC, (UnkObj_A *)((char *)D_089CBBEC->unk530));
                switch (UI_TAB) {
                case 0:
                    UI_CUR = 0;
                    break;
                case 1:
                    func_08826FCC(D_089CBBEC, func_088DCEBC(D_09A4F0C4, this->unk9A), 0);
                    break;
                case 2:
                    UI_582 = 0;
                    break;
                }
                D_089CC438->unk28 = saved;
                UI_PAGE++;
                UI_57F = 0;
                SE(0x13);
            } else if (D_08A62C6C & 0x2008) {
                PMF pm = (PMF)&Unk089BAD98::func_09A65150_arcade_task;

                if (pm) {
                    this->unk4 = pm;
                }
                this->unk8D = 1;
                SE(0x14);
                func_09A6C3B0_arcade_task();
            }
            break;
        case 1:
            switch (UI_TAB) {
            case 0:
                func_0881C098(D_089CBBEC, &D_089CBBEC->unk586, D_08A62C74, 0x18);
                UI_KIND = 1;
                UI_MSG = D_089CC438->unk4A0.unk3F28[UI_CUR].unk0 + 0x18;
                break;
            case 1:
                if (D_08A62C74 & 0xA0) {
                    u8 last = func_08826F80(D_089CBBEC, 9) + 1;

                    if (D_08A62C74 & 0x20) {
                        UI_57F++;
                        if (UI_57F > last) {
                            UI_57F = 0;
                        }
                    } else if (UI_57F == 0) {
                        UI_57F = last;
                    } else {
                        UI_57F--;
                    }
                    SE(0x11);
                }
                break;
            case 2:
                func_0881EC2C(D_089CBBEC, D_08A62C74);
                break;
            }
            if (D_08A62C6C & 0x2000) {
                UI_PAGE--;
                UI_KIND = 0;
                if (UI_TAB == 0) {
                    UI_MSG = 0;
                } else if (UI_TAB == 1) {
                    UI_MSG = 6;
                } else {
                    UI_MSG = 7;
                }
                SE(0x14);
            }
            break;
        }
        break;
    case 2:
        this->unkC4 = 0;
        this->unkCC = 0;
        func_09A6B390_arcade_task();
        this->unk8E = 0;
        D_089CC434->func_088B871C();
        func_0889A008(D_09A0B544);
        func_09C2B998(D_09CFBC28_game_sub);
        func_09C2B730(D_09CFBC28_game_sub, 2, func_09A6E348_arcade_task(D_089B7E94[42]), 0x12);
        func_09C2B9A8(D_09CFBC28_game_sub, 0);
        this->unk8D = 3;
        memset(D_09A0B544->unk12C8, 0, 8);
        SE3(0x1D);
    case 3:
        if ((s32)(NET_BUSY != 0) == 0) {
            func_09C2B9A8(D_09CFBC28_game_sub, 1);
            if (D_08A62C6C & 0x4000) {
                func_09C2B998(D_09CFBC28_game_sub);
                func_0884D790(D_089CC01C, 0x10, 1);
                this->unk8D = 4;
                SE(0x13);
            }
        }
        break;
    case 4:
        if (!busy()) {
            PMF pm = (PMF)&Unk089BAD98::func_09A61180_arcade_task;

            if (pm) {
                this->unk4 = pm;
            }
            this->unk8D = 0;
            func_09A6D600_arcade_task();
            func_09A6C3B0_arcade_task();
            func_0884D790(D_089CC01C, 0x10, 0);
        }
        break;
    }
    if (this->unkC4 != 0) {
        switch (this->unkC8) {
        case 0:
            if (D_089CC434->vfunc_38() == 0) {
                this->unkC8 += 1;
            }
            break;
        default:
            if (func_09A6B100_arcade_task() != 0) {
                this->unkCC = 1;
                this->unkC4 = 0;
            }
            break;
        }
    }
    func_09A6CFF0_arcade_task();
    func_09A6B790_arcade_task(1);
    func_09A6CEB0_arcade_task(func_09A6E348_arcade_task(D_089B80F0[22]));
    ui = D_089CBBEC;
    ui->unk534 = 0xB;
    func_08890E08(D_08A631A8, 2);
    func_08825DA8((Unk089CBBEC *)ui);
    switch (UI_PAGE) {
    case 0:
        sprintf(buf, D_09A6E808_arcade_task, func_0885151C(D_089CC438, D_089AC850));
        func_0882F9A8(D_089CBBEC, &D_09A6E7F0_arcade_task, buf, UI_TAB, 0xFF, 6);
        func_09A6C770_arcade_task(UI_KIND, UI_MSG);
        break;
    case 1:
        ent = func_088DCEBC(D_09A4F0C4, this->unk9A);
        if (ent != 0) {
            switch (UI_TAB) {
            case 0:
                func_088197A0(D_089CBBEC, UI_CUR, 0x8000C040, 0x12, 1);
                func_09A6C770_arcade_task(UI_KIND, UI_MSG);
                break;
            case 1:
                func_0881AAA4(D_089CBBEC, ent, UI_57F);
                break;
            case 2:
                func_088188B4(D_089CBBEC);
                break;
            }
        }
        break;
    }
    func_09C2B278(D_09CFBC28_game_sub);
}
