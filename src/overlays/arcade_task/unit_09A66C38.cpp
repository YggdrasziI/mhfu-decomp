/* unit_09A66C38: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A66C38_arcade_task.
 */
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

struct C {
    void func_09A61180_arcade_task();
    void func_09A65150_arcade_task();
};
typedef void (C::*PMF)();

struct VObj {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual s32 v38();
};

extern "C" {

extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern s32 D_08A62C6C;
extern Unk09A0B544 *D_09A0B544;
extern char *D_09CFBC28;
extern u16 D_089B7EE8;
extern Unk089CBBEC *D_089CBBEC;
extern VObj *D_089CC434;
extern Unk08A631A8 *D_08A631A8;
extern s32 D_08A62C74;
extern Unk09A4F0C4 *D_09A4F0C4;
extern u16 D_089AC850;
extern u16 D_089B811C;
extern char D_09A6E7F0_arcade_task[];
extern char D_09A6E808_arcade_task[];

extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_08850FB8(Unk089CC438 *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_0889A008(Unk09A0B544 *);
extern void func_09C2B278(char *);
extern void func_09C2B730(char *, u8, char *, u8);
extern void func_09C2B998(char *);
extern void func_09C2B9A8(char *, u8);
extern void func_09A6B790_arcade_task(char *, s32);
extern void func_09A6C3B0_arcade_task(char *);
extern void func_09A6CFF0_arcade_task(char *);
extern void func_09A6D600_arcade_task(char *);
extern s32 func_09A6D818_arcade_task(char *);
extern char *func_09A6E348_arcade_task(char *, u16);
extern int sprintf(char *, char *, ...);
extern void func_088188B4(Unk089CBBEC *);
extern void func_088197A0(Unk089CBBEC *, s32, s32, s32, s32);
extern void func_0881AAA4(Unk089CBBEC *, char *, u8);
extern void func_0881C098(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_0881EC2C(Unk089CBBEC *, u16);
extern void func_08825DA8(Unk089CBBEC *);
extern u8 func_08826F80(Unk089CBBEC *, s32);
extern void func_08826FCC(Unk089CBBEC *, char *, s32);
extern void func_088277DC(Unk089CBBEC *, char *);
extern void func_0882F9A8(Unk089CBBEC *, char *, char *, s32, s32, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_088B871C(VObj *);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_09A6B100_arcade_task(char *);
extern void func_09A6B390_arcade_task(char *);
extern void func_09A6C770_arcade_task(char *, s16, s16);
extern void func_09A6CEB0_arcade_task(char *, char *);
extern void memset(void *, s32, s32);

}

typedef struct { u16 id; u16 num; } Item;

#define STEP(p) (*(s8 *)((p) + 0x8C))
#define NEXT(p) (*(s8 *)((p) + 0x8D))
#define NET_BUSY (D_09A0B544->unk12C0)
#define NET_FLAGS (D_09A0B544->unk12C4)
#define SE(n) func_08883988(D_08A62D8C, 0, n, 0, 0, 0, 0, 0, 0)
#define SE3(n) func_08883988(D_08A62D8C, 3, n, 0, 0, 0, 0, 0, 0)
#define SLOT(p) (*(s8 *)((p) + 0x9A))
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

extern "C" void func_09A66C38_arcade_task(char *arg0) {
    char buf[0x20];
    Unk089CBBEC *ui;
    UnkObj_A *ent;

    if (func_09A6D818_arcade_task(arg0) != 0) {
        return;
    }
    STEP(arg0) = NEXT(arg0);
    func_08850FB8(D_089CC438);
    if ((s32)((NET_FLAGS & 0x400) != 0) != 0) {
        NET_FLAGS &= ~0x400;
        STEP(arg0) = 2;
    }
    switch (STEP(arg0)) {
    case 0:
        NEXT(arg0) = 1;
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

                D_089CC438->unk28 = func_088DCEBC(D_09A4F0C4, SLOT(arg0))->unk1E6;
                D_089CBBEC->unk530 = func_088DCEBC(D_09A4F0C4, SLOT(arg0));
                func_088277DC(D_089CBBEC, ((char *)D_089CBBEC->unk530));
                switch (UI_TAB) {
                case 0:
                    UI_CUR = 0;
                    break;
                case 1:
                    func_08826FCC(D_089CBBEC, (char *)func_088DCEBC(D_09A4F0C4, SLOT(arg0)), 0);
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
                PMF pm = &C::func_09A65150_arcade_task;

                if (pm) {
                    *(PMF *)(arg0 + 0x4) = pm;
                }
                NEXT(arg0) = 1;
                SE(0x14);
                func_09A6C3B0_arcade_task(arg0);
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
        *(u8 *)(arg0 + 0xC4) = 0;
        *(u8 *)(arg0 + 0xCC) = 0;
        func_09A6B390_arcade_task(arg0);
        *(s8 *)(arg0 + 0x8E) = 0;
        func_088B871C(D_089CC434);
        func_0889A008(D_09A0B544);
        func_09C2B998(D_09CFBC28);
        func_09C2B730(D_09CFBC28, 2, func_09A6E348_arcade_task(arg0, D_089B7EE8), 0x12);
        func_09C2B9A8(D_09CFBC28, 0);
        NEXT(arg0) = 3;
        memset(D_09A0B544->unk12C8, 0, 8);
        SE3(0x1D);
    case 3:
        if ((s32)(NET_BUSY != 0) == 0) {
            func_09C2B9A8(D_09CFBC28, 1);
            if (D_08A62C6C & 0x4000) {
                func_09C2B998(D_09CFBC28);
                func_0884D790(D_089CC01C, 0x10, 1);
                NEXT(arg0) = 4;
                SE(0x13);
            }
        }
        break;
    case 4:
        if (!busy()) {
            PMF pm = &C::func_09A61180_arcade_task;

            if (pm) {
                *(PMF *)(arg0 + 0x4) = pm;
            }
            NEXT(arg0) = 0;
            func_09A6D600_arcade_task(arg0);
            func_09A6C3B0_arcade_task(arg0);
            func_0884D790(D_089CC01C, 0x10, 0);
        }
        break;
    }
    if (*(u8 *)(arg0 + 0xC4) != 0) {
        switch (*(s32 *)(arg0 + 0xC8)) {
        case 0:
            if (D_089CC434->v38() == 0) {
                *(s32 *)(arg0 + 0xC8) += 1;
            }
            break;
        default:
            if (func_09A6B100_arcade_task(arg0) != 0) {
                *(u8 *)(arg0 + 0xCC) = 1;
                *(u8 *)(arg0 + 0xC4) = 0;
            }
            break;
        }
    }
    func_09A6CFF0_arcade_task(arg0);
    func_09A6B790_arcade_task(arg0, 1);
    func_09A6CEB0_arcade_task(arg0, func_09A6E348_arcade_task(arg0, D_089B811C));
    ui = D_089CBBEC;
    ui->unk534 = 0xB;
    func_08890E08(D_08A631A8, 2);
    func_08825DA8(ui);
    switch (UI_PAGE) {
    case 0:
        sprintf(buf, D_09A6E808_arcade_task, func_0885151C(D_089CC438, D_089AC850));
        func_0882F9A8(D_089CBBEC, D_09A6E7F0_arcade_task, buf, UI_TAB, 0xFF, 6);
        func_09A6C770_arcade_task(arg0, UI_KIND, UI_MSG);
        break;
    case 1:
        ent = func_088DCEBC(D_09A4F0C4, SLOT(arg0));
        if (ent != 0) {
            switch (UI_TAB) {
            case 0:
                func_088197A0(D_089CBBEC, UI_CUR, 0x8000C040, 0x12, 1);
                func_09A6C770_arcade_task(arg0, UI_KIND, UI_MSG);
                break;
            case 1:
                func_0881AAA4(D_089CBBEC, (char *)ent, UI_57F);
                break;
            case 2:
                func_088188B4(D_089CBBEC);
                break;
            }
        }
        break;
    }
    func_09C2B278(D_09CFBC28);
}
