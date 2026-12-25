/* unit_09A61530: 0x09A61530-0x09A61B64, overlay demo_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A61530_demo_task.
 */
#include "unk_demo.h"
#include "unk_task.h"
#include "unk_text.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"

/* func_09A61530_demo_task (overlay demo_task, ULES01213)
 *
 * State machine step (state at +0x1C, timer at +0x20) followed by the drawing
 * of a six-entry menu. The cursor block (byte store at +0x534 and the switch
 * that draws the highlight) is a static inline helper: written inline, its
 * temporaries get other registers. Three jump tables (jtbl_09A61D80_demo_task,
 * jtbl_09A61D68_demo_task, jtbl_09A61D48_demo_task) are produced by the switches.
 */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern s32 D_08A62C74;
extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09C1B720 *D_09C1B720;
extern u16 D_089ACAEC[];

extern void func_0884D790(Unk089CC01C *, s16, s32);
extern int func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_088855C4(Unk08A62D8C *, s32, s32, s32);
extern void func_09C19440(Unk09C1B720 *, s32);
extern void func_09C19838(Unk09C1B720 *);
extern void func_09C19B10(Unk09C1B720 *, s32);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern char *func_0885151C(Unk089CC438 *, u16);
extern s32 func_08891F1C(Unk08A631A8 *, char *);
extern void func_08831F3C(Unk089CBBEC *, u16, u16, u16, u16, u8, u8, u8);
extern void func_0889198C(Unk08A631A8 *, s16, s16, s32, s32, char *, s16, s16);

static inline s32 busy(void) {
    s32 st = D_089CC01C->unk1C;
    if (st == 0 || st == 3) {
        return 0;
    }
    return 1;
}

static inline void cursor(s32 col, s32 y) {
    D_089CBBEC->unk534 = 9;
    switch (D_08A631A0->unkF7A574) {
    case 0:
    case 1:
    case 6:
    default:
        func_08831F3C(D_089CBBEC, 0x60, y - 2, 0x120, 0x18, 0, 0xC0, 0x40);
        break;
    case 2:
        func_08831F3C(D_089CBBEC, 0x16, y - 2, 0x1B4, 0x18, 0, 0xE5, 0x40);
        break;
    case 3:
        func_08831F3C(D_089CBBEC, col, y - 2, 0x1DC, 0x18, 0, 0xEF, 0x40);
        break;
    case 4:
        func_08831F3C(D_089CBBEC, 0x16, y - 2, 0x1B4, 0x18, 0, 0xE5, 0x40);
        break;
    case 5:
        func_08831F3C(D_089CBBEC, 0x16, y - 2, 0x1B4, 0x18, 0, 0xE5, 0x40);
        break;
    }
}

void func_09A61530_demo_task(char *arg0) {
    char *e;
    s32 flags;
    s32 col;
    s32 i;
    u16 *tbl;
    s32 x;
    s32 y;
    s32 pal;

    switch (*(s32 *)(arg0 + 0x1C)) {
    case 0:
        func_0884D790(D_089CC01C, 0x10, 0);
        *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
        break;
    case 1:
        if (busy() == 0) {
            *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
        }
        break;
    case 2:
        flags = D_08A62C74;
        if (flags & 0x10) {
            func_08883988(D_08A62D8C, 1, 0x72, 0, 0, 0, 0, 0, 0);
            D_089CC438->unk498 = D_089CC438->unk498 - 1;
            if (D_089CC438->unk498 < 0) {
                D_089CC438->unk498 = 5;
            }
        } else if (flags & 0x40) {
            func_08883988(D_08A62D8C, 1, 0x72, 0, 0, 0, 0, 0, 0);
            D_089CC438->unk498 = D_089CC438->unk498 + 1;
            if (D_089CC438->unk498 >= 6) {
                D_089CC438->unk498 = 0;
            }
        } else {
            flags = D_08A62C6C;
            if (flags & 0x4008) {
                func_08883988(D_08A62D8C, 1, 0x73, 0, 0, 1, 0, 0, 0);
                *(s32 *)(arg0 + 0x20) = 0xF;
                *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
            } else if (flags & 0x2000) {
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                func_0884D790(D_089CC01C, 0x10, 1);
                *(s32 *)(arg0 + 0x1C) = 5;
            }
        }
        break;
    case 3:
        if (--*(s32 *)(arg0 + 0x20) == 0) {
            func_0884D790(D_089CC01C, 0x10, 1);
            *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
        }
        break;
    case 4:
        if (busy() == 0) {
            if (func_088855C4(D_08A62D8C, 1, 0, 1) == 0) {
                switch (D_089CC438->unk498) {
                case 0:
                    *(u8 *)(arg0 + 0x11) = 1;
                    *(s32 *)(arg0 + 0x18) = 4;
                    break;
                case 1:
                    *(u8 *)(arg0 + 0x11) = 1;
                    *(s32 *)(arg0 + 0x18) = 5;
                    break;
                case 2:
                    *(u8 *)(arg0 + 0x11) = 1;
                    *(s32 *)(arg0 + 0x18) = 7;
                    break;
                case 3:
                    *(u8 *)(arg0 + 0x11) = 1;
                    *(s32 *)(arg0 + 0x18) = 6;
                    break;
                case 4:
                    *(u8 *)(arg0 + 0x11) = 1;
                    *(s32 *)(arg0 + 0x18) = 8;
                    break;
                case 5:
                    *(u8 *)(arg0 + 0x11) = 1;
                    *(s32 *)(arg0 + 0x18) = 9;
                    break;
                }
            }
        }
        break;
    case 5:
        if (busy() == 0) {
            D_09C1B720->unk8 = 1;
            *(u8 *)(arg0 + 0x11) = 1;
            *(s32 *)(arg0 + 0x18) = 2;
        }
        break;
    }

    func_09C19440(D_09C1B720, 2);
    func_09C19838(D_09C1B720);
    func_09C19B10(D_09C1B720, 0);
    func_08825DA8(D_089CBBEC);
    func_08890E08(D_08A631A8, 0);
    func_08890DE8(D_08A631A8, 0x28, 0x14);

    i = 0;
    tbl = D_089ACAEC;
    y = 0x46;
    for (; i < 6; i++, tbl++, y += 0x20) {
        e = func_0885151C(D_089CC438, *tbl);
        x = (0x1E0 - func_08891F1C(D_08A631A8, e) * 20) / 2;
        if (i == D_089CC438->unk498) {
            col = 2;
            pal = 0;
            cursor(col, y);
        } else {
            col = 1;
            pal = 0x15;
        }
        func_0889198C(D_08A631A8, (s16)x, (s16)y, col, pal, e, 2, 2);
    }
}
