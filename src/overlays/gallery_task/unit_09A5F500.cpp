/* unit_09A5F500: 0x09A5F500-0x09A601B8, overlay gallery_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A5F500_gallery_task.
 */
#include "unk_game.h"
#include "unk_demo.h"
#include "unk_task.h"
#include "unk_heap.h"
#include "unk_text.h"
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_save.h"

/* func_09A5F500_gallery_task (0x09A5F500, size 0xCB4), overlay gallery_task.ovl (ULES01213)
 *
 * State machine of the gallery task (state at +0x1C): list navigation with a
 * cursor (+0x21) and a scroll top (+0x20) over a list of entry indices (+0x22,
 * count at +0x5F), then drawing of the list. Entries are 12-byte records of
 * D_09A60F80_gallery_task; byte +4 is read through D_09A60F84_gallery_task (its own
 * symbol). Field names are placeholders.
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef void (Unk089BAB98::*PMF)();

typedef struct {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    u8 b4;
    u8 b5;
    u16 h6;
    u16 h8[2];
} Entry;

extern "C" {
extern Entry D_09A60F80_gallery_task[];
extern Entry D_09A60F84_gallery_task[];
extern s16 D_09A61260_gallery_task[][2];
extern s16 D_09A61262_gallery_task[][2];
extern s32 D_09A61318_gallery_task[][2];
extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern s32 D_08A62C74;
extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A8 *D_08A631A8;
extern Unk09A44C60 *D_09A44C60;
extern Unk09A0B540 *D_09A0B540;
extern Unk09C1B720 *D_09C1B720_demo_sub;
extern u16 D_089ACAF8[];
extern u16 D_089ACB74[];
extern u16 D_089ACBF0;
extern u16 D_089ACBF2;
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern int func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern u8 func_088574A4(Unk089CC438 *, s32);
extern void func_088BA760(Unk09A44C60 *, s32, char *);
extern void func_08898748(Unk09A0B540 *, s32);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern s32 func_088BD75C(Unk09A44C60 *);
extern void func_088BA860(Unk09A44C60 *);
extern void func_08880760(Unk08A62D8C *, s32);
extern void func_09C19228(Unk09C1B720 *);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_0884FAFC(Unk089CC438 *, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern int strcpy(char *, char *);
extern void func_09C19440(Unk09C1B720 *, s32);
extern void func_09C19838(Unk09C1B720 *);
extern void func_09C19B10(Unk09C1B720 *, s32);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_0882DCA8(Unk089CBBEC *, s32, s32, s32, s32, s32);
extern void func_0882DCA0(Unk089CBBEC *, s32, s32, s32, s32, s32);
extern void func_0887D02C(s32, s32, char *, s32);
extern void func_08831F3C(Unk089CBBEC *, u16, u16, u16, u16, u8, u8, u8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_0882B624(Unk089CBBEC *, u16, u16, u8, u8, u8, s32, s32);
extern void func_08890E40(Unk08A631A8 *, s32);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_08832B98(Unk089CBBEC *, s32);
extern int memset(void *, s32, s32);
extern s32 func_09A603F8_gallery_task(Unk089BAC94 *, s8);
extern void func_09A60478_gallery_task(Unk089BAC94 *, s8);
extern void func_09A604C0_gallery_task(Unk089BAC94 *, s32, s32, s32, s32, s32, s32);
extern void func_09A60DE8_gallery_task(Unk089BAC94 *, s32, s32, u16, u16);
}

static inline u8 busy(void) {
    s32 s = D_089CC01C->unk1C;
    if (s == 0 || s == 3) return 0;
    return 1;
}

static inline void set_mode(s8 m, s32 a) {
    Unk089CBBEC *s = D_089CBBEC;

    s->unk534 = m;
    func_08890E08(D_08A631A8, a);
    func_08825DA8((Unk089CBBEC *)s);
}

void Unk089BAC94::func_09A5F500_gallery_task() {
    s8 old;
    s8 rel;
    s8 top;
    Entry *e;
    Unk089CC438 *g;
    s8 idx;
    s32 n;
    s32 i;
    s32 y;

    switch (this->unk1C) {
    case 0:
        func_0884D790(D_089CC01C, 0x10, 0);
        this->unk1C++;
        break;
    case 1:
        if (!busy()) {
            this->unk1C++;
        }
        break;
    case 2:
        old = this->unk21;
        rel = old - this->unk20;
        if (D_08A62C74 & 0x10) {
            this->unk21 = old - 1;
        } else if (D_08A62C74 & 0x40) {
            this->unk21 = old + 1;
        } else if ((D_08A62C74 & 0x80) && this->unk5F > 8) {
            this->unk20 -= 8;
            this->unk21 -= 8;
        } else if ((D_08A62C74 & 0x20) && this->unk5F > 8) {
            this->unk20 += 8;
            this->unk21 = this->unk21 + 8;
        } else if ((D_08A62C6C & 0x4000) && func_09A603F8_gallery_task(this, this->unk22[old]) != 0) {
            e = &D_09A60F80_gallery_task[this->unk22[this->unk21]];
            if (e->h6 != 0xFFFF) {
                this->unk60 = 0;
                if (e->h8[1] == 0) {
                    func_0884D790(D_089CC01C, 0x10, 1);
                    this->unk1C = 0x1E;
                    func_08883988(D_08A62D8C, 1, 0x73, 0, 0, 0, 0, 0, 0);
                } else {
                    this->unk1C = 3;
                    func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                }
            }
        } else if (D_08A62C6C & 0x2000) {
            g = D_089CC438;
            if (g->unk48C != g->unk6ADF0 || g->unk490 != g->unk6ADF4 ||
                func_088574A4((Unk089CC438 *)g, 2) == 0) {
                func_088BA760(D_09A44C60, 4, 0);
                this->unk1C = 5;
            } else {
                func_0884D790(D_089CC01C, 0x10, 1);
                this->unk1C = 4;
            }
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        }
        if (this->unk21 < 0) {
            this->unk21 = 0;
        } else if (this->unk21 > this->unk5F - 1) {
            this->unk21 = this->unk5F - 1;
        }
        top = this->unk20;
        if (top < 0) {
            this->unk20 = 0;
            this->unk21 = this->unk20 + rel;
        } else if (this->unk5F > 8 && top > this->unk5F - 8) {
            this->unk20 = this->unk5F - 8;
            this->unk21 = this->unk20 + rel;
        } else if (this->unk21 < top) {
            this->unk20 = this->unk21;
        } else if (top < this->unk21 - 7) {
            this->unk20 = this->unk21 - 7;
        }
        if (old != this->unk21) {
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 3:
        if (D_08A62C74 & 0xA0) {
            this->unk60 ^= 1;
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        } else if (D_08A62C6C & 0x4000) {
            func_0884D790(D_089CC01C, 0x10, 1);
            this->unk1C = 0x1E;
            func_08883988(D_08A62D8C, 1, 0x73, 0, 0, 0, 0, 0, 0);
        } else if (D_08A62C6C & 0x2000) {
            this->unk1C = 2;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 4:
        if (!busy()) {
            func_08898748(D_09A0B540, 0x12);
            this->unk11 = 1;
            this->unk18 = 3;
            D_089CC438->unk480 = 0;
            return;
        }
        break;
    case 5:
        set_mode(0xC, 3);
        if ((u32)(func_088BD75C(D_09A44C60) - 1) < 2) {
            func_088BA860(D_09A44C60);
            this->unk1C++;
            func_0884D790(D_089CC01C, 0x10, 1);
        }
        break;
    case 6:
        if (!busy()) {
            func_08880760(D_08A62D8C, D_089CC438->unk6ADD9);
            func_08898748(D_09A0B540, 0x12);
            this->unk11 = 1;
            this->unk18 = 3;
            D_089CC438->unk480 = 0;
            return;
        }
        break;
    case 0x1E:
        if (!busy()) {
            idx = this->unk22[this->unk21];
            func_09A60478_gallery_task(this, idx);
            if (D_09A60F84_gallery_task[idx].b0 != 0) {
                {
                    PMF pm = (PMF)&Unk089BAC94::func_09A601B8_gallery_task;
                    if (pm) {
                        this->unk4 = pm;
                    }
                }
                this->unk1C = 0;
            } else {
                Entry *ent;
                u16 hh;
                s16 *h;
                char *q;
                s32 j;
                char *r;

                func_09C19228(D_09C1B720_demo_sub);
                func_08898748(D_09A0B540, 0x12);
                this->unk11 = 1;
                this->unk18 = 0xB;
                ent = &D_09A60F80_gallery_task[idx];
                hh = ent->h6;
                D_089CC438->unk6AF12 = D_09A61318_gallery_task[hh][this->unk60];
                D_089CC438->unk484 = ent->h8[this->unk60 & 1];
                D_089CC438->unk488 = D_09A61262_gallery_task[hh][0];
                D_089CC438->unk47C = 0;
                D_089CC438->unk422 = 1;
                h = D_09A61260_gallery_task[hh];
                if (!func_0884FB38(D_089CC438, *h)) {
                    D_089CC438->unk423 = 1;
                } else {
                    D_089CC438->unk423 = 0;
                }
                func_0884FAFC(D_089CC438, *h);
                strcpy((char *)D_089CC438 + 0x428, func_0885151C(D_089CC438, D_089ACAF8[ent->b3 & 0xFFF]));
                D_089CC438->unk482 = (this->unk20 << 8) + this->unk21;
                g = D_089CC438;
                g->unk30[0].unk0 = 1;
                g->unk30[0].unk10[0] = g->unk30[0].unk10[1] = g->unk30[0].unk10[2] = g->unk30[0].unk10[3] = g->unk30[0].unk10[4] = 0;
                q = (char *)g->unk30;
                memset(q + 0x2C, 0, 4);
                memset(q + 0x30, 0, 0xC);
                j = 0;
                r = q;
                for (; j < 5; j++) {
                    memset(q + 0x3C, 0, 0xC);
                    memset(r + 0x15, 0, 4);
                    q += 0xC;
                    r += 4;
                }
                return;
            }
        }
        break;
    }
    func_09C19440(D_09C1B720_demo_sub, 2);
    func_09C19838(D_09C1B720_demo_sub);
    func_09C19B10(D_09C1B720_demo_sub, 5);
    set_mode(9, 0);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08890E38(D_08A631A8, 0);
    func_0882DCA8(D_089CBBEC, 4, 0x38, 0xC0, 0xD0, 0xFF);
    func_0882DCA0(D_089CBBEC, 0xC4, 0xA4, 0x118, 0x50, 0xFF);
    func_0887D02C(0x1DC, 0xF8, func_0885151C(D_089CC438, D_089ACBF0), 0xE);
    if (this->unk1C != 3) {
        func_08831F3C(D_089CBBEC, 0xA, (this->unk21 - this->unk20) * 20 + 0x50, 0xB6, 0x10, 0, 0x80, 0);
    } else {
        func_08831F3C(D_089CBBEC, 0xA, (this->unk21 - this->unk20) * 20 + 0x50, 0xB6, 0x10, 0x80, 0x80, 0x80);
    }
    {
        char *str;
        char *name;

        for (i = this->unk20, n = 0, y = 0x52; n < 8 && i < this->unk5F; i++, y += 0x14, n++) {
            e = &D_09A60F80_gallery_task[this->unk22[i]];
            str = func_0885151C(D_089CC438, D_089ACBF2);
            name = func_0885151C(D_089CC438, D_089ACAF8[e->b0]);
            func_08891474(D_08A631A8, 0xA, y, str, i + 1, name);
        }
    }
    if (this->unk20 > 0) {
        func_0882B624(D_089CBBEC, 0x62, 0x40, 0, 0xC0, 0x40, 0x9D, 0);
    }
    if (this->unk20 + 8 < this->unk5F) {
        func_0882B624(D_089CBBEC, 0x62, 0xF2, 0, 0xC0, 0x40, 0x9D, 2);
    }
    e = &D_09A60F80_gallery_task[this->unk22[this->unk21]];
    func_08890E40(D_08A631A8, 0x10);
    func_088920A8(D_08A631A8, 0xCC, 0xAE, func_0885151C(D_089CC438, D_089ACB74[e->b0]));
    func_08832B98(D_089CBBEC, 1);
    func_09A604C0_gallery_task(this, 0x110, 0x3C, 0x80, 0x60, e->b1, e->b2);
    func_08832B98(D_089CBBEC, 0);
    if (this->unk1C == 3) {
        func_09A60DE8_gallery_task(this, 0xA8, 0x7A, 0x70, 0x20);
    }
}
