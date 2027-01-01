/* unit_09A5F280: 0x09A5F280-0x09A5FB60, overlay option_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A5F280_option_task.
 */
#include "unk_game.h"
#include "unk_demo.h"
#include "unk_queue.h"
#include "unk_pad.h"
#include "unk_task.h"
#include "unk_text.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_save.h"

/* func_09A5F280_option_task: state machine over the word at +0x1C (jump table
 * jtbl_09A60D00_option_task). C++ for the virtual call through D_089CC434. */

#pragma exceptions off
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern "C" {
extern Unk089CC434 *D_089CC434;
extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62C64 *D_08A62C64;
extern s32 D_08A62C6C;
extern s32 D_08A62C74;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern Unk09A44C60 *D_09A44C60;
extern Unk09C1B720 *D_09C1B720_demo_sub;
extern s32 D_09A1DB50;
extern char D_09A60D80_option_task[];
extern char D_09A60C00_option_task[];

extern void func_0884D790(Unk089CC01C *, s16, s32);
extern s32 func_088812B4(Unk08A62D8C *, s32, s32, s32, s32);
extern u8 func_08881970(Unk08A62D8C *);
extern void func_08882D20(Unk08A62D8C *, s32, s32);
extern s32 func_088BFCF0(Unk09A44C60 *);
extern void func_088BA860(Unk09A44C60 *);
extern char *func_08851680(Unk089CC438 *, u16);
extern int sprintf(char *, char *, ...);
extern void func_088BFEF8(Unk09A44C60 *, char *);
extern int func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_08852C20(Unk089CC438 *, s32);
extern void func_08882AEC(Unk08A62D8C *, s32, s32);
extern void func_08882B58(Unk08A62D8C *, s32, s32);
extern void func_088BA760(Unk09A44C60 *, s32, char *);
extern void func_088BFBEC(Unk09A44C60 *);
extern u8 func_088574A4(Unk089CC438 *, s32);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern s32 func_088BD75C(Unk09A44C60 *);
extern void func_08880760(Unk08A62D8C *, s32);
extern void func_08882F58(Unk08A62D8C *, s32);
extern s32 func_088902A8(Unk08A631A0 *);
extern void func_09C19228(Unk09C1B720 *);
extern u8 func_09C190F0(Unk09C1B720 *);
extern s32 func_09C1A130(Unk09C1B720 *);
extern s32 func_0885115C(Unk089CC438 *);
}

static inline s32 busy(void) {
    s32 st = D_089CC01C->unk1C;
    if (st == 0 || st == 3) {
        return 0;
    }
    return 1;
}

void Unk089BAC0C::func_09A5F280_option_task() {
    s32 msg;
    s32 title;
    char *p;
    s32 n;

    switch (this->unk1C) {
    case 0:
        func_0884D790(D_089CC01C, 0x10, 0);
        func_088812B4(D_08A62D8C, 6, 0x1A00, 0, 0);
        p = (char *)&D_089CC438->unk6ADD8;
        this->unk28[0] = p[0];
        this->unk28[1] = p[1];
        this->unk28[2] = p[2];
        this->unk28[3] = p[3];
        this->unk28[4] = p[4];
        this->unk28[5] = p[5];
        this->unk28[6] = p[6];
        this->unk2F = 0;
        this->unk30 = 0;
        this->unk34 = D_08A631A0->unkF7A574;
        this->unk1C = 1;
        break;
    case 1:
        if (busy()) {
            break;
        }
        if ((u8)func_08881970(D_08A62D8C) != 0) {
            break;
        }
        func_08882D20(D_08A62D8C, 0, 0x1A00);
        this->unk1C = 4;
        break;
    case 2:
        if (D_09A44C60->unk970 != 0) {
            break;
        }
        {
            s32 e = D_09A44C60->unk18.base.result;

            if (e == 0) {
                if (func_088BFCF0(D_09A44C60) != 0) {
                    this->unk1C = 4;
                    func_088BA860(D_09A44C60);
                    goto end;
                }
                msg = 0x43;
                title = 0x40;
            } else if (e == (s32)0x80110321) {
                goto l45;
            } else if (e == (s32)0x80110322) {
            l45:
                msg = 0x45;
                title = 0x40;
            } else if (e == (s32)0x80110327) {
                msg = 0x46;
                title = 0x40;
            } else if (e == (s32)0x80110326) {
                msg = 0x43;
                title = 0x40;
            } else {
                msg = 0;
                title = 0x40;
            }
        }
        if (msg != 0) {
            char *a = func_08851680(D_089CC438, title);
            sprintf(D_09A60D80_option_task, a, func_08851680(D_089CC438, msg));
        } else {
            sprintf(D_09A60D80_option_task, func_08851680(D_089CC438, title), D_09A60C00_option_task);
        }
        func_088BFEF8(D_09A44C60, D_09A60D80_option_task);
        D_08A62C64->unk17 = 1;
        D_089CC438->unk6ADDE = 0;
        this->unk1C = 3;
        break;
    case 3:
        if (D_09A44C60->unk971 != 0) {
            break;
        }
        D_08A62C64->unk17 = 0;
        this->unk1C = 4;
        func_088BA860(D_09A44C60);
        break;
    case 4:
        if (D_08A62C6C & 0x4000) {
            if (this->unk20 != 7) {
                break;
            }
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 1, 0, 0, 0);
            func_08852C20(D_089CC438, 0);
            func_08882AEC(D_08A62D8C, 0, 0x7F);
        } else if (D_08A62C6C & 0x2000) {
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            func_08882B58(D_08A62D8C, 0, 0x10);
            if ((u32)(D_089CC438->unk6ADD9 - 2) < 2) {
                this->unk24 = 0x96;
                this->unk2F = 1;
                this->unk1C = 5;
            } else {
                this->unk1C = 6;
            }
        } else if (D_08A62C74 & 0x10) {
            func_08883988(D_08A62D8C, 1, 0x72, 0, 0, 0, 0, 0, 0);
            if (--this->unk20 < 0) {
                this->unk20 = 7;
                if (this->unk20 == 7 && (u8)func_09A60448_option_task() == 1) {
                    this->unk20 = this->unk20 - 1;
                }
            }
        } else if (D_08A62C74 & 0x40) {
            func_08883988(D_08A62D8C, 1, 0x72, 0, 0, 0, 0, 0, 0);
            n = this->unk20 + 1;
            this->unk20 = n;
            if (n >= 8) {
                this->unk20 = 0;
            } else if (n == 7 && (u8)func_09A60448_option_task() == 1) {
                this->unk20 = 0;
            }
        } else if (D_08A62C74 & 0xA0) {
            if (D_08A62C74 & 0x80) {
                func_09A5FB60_option_task(this->unk20, -1);
            } else {
                func_09A5FB60_option_task(this->unk20, 1);
            }
            if (this->unk20 == 6 && D_089CC438->unk6ADDE != 0) {
                this->unk1C = 2;
                func_088BA760(D_09A44C60, 0x80, 0);
                func_088BFBEC(D_09A44C60);
            }
        }
        break;
    case 5:
        if (--this->unk24 < 0x78 && (D_08A62C74 & 0x6000)) {
            this->unk24 = 0;
        }
        if (this->unk24 == 0) {
            this->unk1C = 6;
        }
        break;
    case 6:
        if ((u8)func_09A604A0_option_task() == 1 && (u8)func_088574A4(D_089CC438, 1) == 1) {
            func_0884D790(D_089CC01C, 0x10, 1);
            this->unk1C = 9;
            break;
        }
        this->unk2F = 0;
        this->unk30 = 1;
        this->unk1C = 7;
    case 7:
        func_088BA760(D_09A44C60, 0, 0);
        this->unk1C = 8;
    case 8: {
        Unk089CBBEC *g = D_089CBBEC;
        s32 r;

        g->unk534 = 10;
        func_08890E08(D_08A631A8, 1);
        func_08825DA8((Unk089CBBEC *)g);
        r = func_088BD75C(D_09A44C60);
        if (r == 1) {
            this->unk38 = 0x14;
            this->unk1C = 0xE;
        } else if (r == 2) {
            func_088BA860(D_09A44C60);
            func_0884D790(D_089CC01C, 0x10, 1);
            this->unk1C = 9;
        }
        break;
    }
    case 9: {
        s32 c;
        Unk08A631A0 *q;

        if (busy()) {
            break;
        }
        func_08880760(D_08A62D8C, D_089CC438->unk6ADD9);
        func_08882F58(D_08A62D8C, 0);
        c = D_089CC438->unk6ADD8;
        q = D_08A631A0;
        q->unkF7A574 = c;
        D_09A1DB50 = c;
        func_088902A8((Unk08A631A0 *)q);
        this->unk1C = 0xA;
        break;
    }
    case 10:
        if (this->unk34 == D_08A631A0->unkF7A574) {
            this->unk11 = 1;
            this->unk18 = 3;
        } else {
            func_09C19228(D_09C1B720_demo_sub);
            this->unk1C = 0xB;
        }
        return;
    case 11:
        if ((u8)func_09C190F0(D_09C1B720_demo_sub) == 1) {
            this->unk1C = 0xC;
        }
        return;
    case 12:
        if ((u8)func_09C1A130(D_09C1B720_demo_sub) == 1) {
            func_0885115C(D_089CC438);
            this->unk1C = 0xD;
        }
        return;
    case 13:
        if (D_089CC434->vfunc_38() != 0) {
            return;
        }
    default:
        this->unk11 = 1;
        this->unk18 = 3;
        return;
    case 14:
        if (--this->unk38 > 0) {
            break;
        }
        func_088BA860(D_09A44C60);
        func_0884D790(D_089CC01C, 0x10, 1);
        this->unk1C = 9;
        break;
    }
end:
    func_09A5FD10_option_task();
}

