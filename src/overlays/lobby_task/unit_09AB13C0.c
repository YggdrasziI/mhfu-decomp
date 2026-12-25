/* unit_09AB13C0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB13C0_lobby_task.
 */
#include "unk_text.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_save.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern u8 D_09B23A10_lobby_task;
extern u8 D_09B23A18_lobby_task;
extern Unk09A44C60 *D_09A44C60;
extern s32 D_08A62C6C;
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_088BA760(Unk09A44C60 *, s32, char *);
extern s32 func_088BA870(Unk09A44C60 *);
extern s32 func_088BBE58(Unk09A44C60 *);
extern void func_088BA860(Unk09A44C60 *);
extern void func_088BA5BC(s32, s32, s32, s32);
extern void func_088BA494(s32, s32, u16);
extern void func_088BA2E0(s32, s32, s32, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_08831F3C(Unk089CBBEC *, u16, u16, u16, u16, u8, u8, u8);

/* Save dialog: steps +0x1114 (open, wait, confirm, retry); returns 1 (no), 2 (yes) or 0. */
s32 func_09AB13C0_lobby_task(char *o) {
    Unk089CBBEC *g;
    s32 r;

    if (*(s32 *)(o + 0x1118) == D_08A631A0->unkF7A554) {
        return 0;
    }
    *(s32 *)(o + 0x1118) = D_08A631A0->unkF7A554;
    switch (*(s32 *)(o + 0x1114)) {
    case 0:
        D_09B23A10_lobby_task = 0;
        func_088BA760(D_09A44C60, 0x19, 0);
        if (D_09A44C60->unk97C == -1) {
            *(s32 *)(o + 0x1114) = 1;
        } else {
            *(s32 *)(o + 0x1114) = 2;
        }
        break;
    case 1:
        g = D_089CBBEC;
        g->unk534 = 9;
        func_08890E08(D_08A631A8, 0);
        func_08825DA8((Unk089CBBEC *)g);
        r = func_088BA870(D_09A44C60);
        if (r == 1 || r == 2) {
            func_088BA860(D_09A44C60);
            *(s32 *)(o + 0x1114) = 3;
            D_09B23A18_lobby_task = 0;
            if (r == 1) {
                D_09B23A10_lobby_task = 1;
            }
        }
        break;
    case 2:
        g = D_089CBBEC;
        g->unk534 = 9;
        func_08890E08(D_08A631A8, 0);
        func_08825DA8((Unk089CBBEC *)g);
        r = func_088BBE58(D_09A44C60);
        if (r == 1 || r == 2) {
            func_088BA860(D_09A44C60);
            *(s32 *)(o + 0x1114) = 3;
            D_09B23A18_lobby_task = 0;
            if (r == 1) {
                D_09B23A10_lobby_task = 1;
            }
        }
        break;
    case 3:
        if (*(u8 *)(o + 0x111C) != 0) {
            break;
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x70, 0x21);
        func_088BA2E0(0xB8, 0xA0, D_09B23A18_lobby_task, 1);
        if (D_08A62C6C & 0x80) {
            if (D_09B23A18_lobby_task == 0) {
                func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
            }
            D_09B23A18_lobby_task = 1;
        } else if (D_08A62C6C & 0x20) {
            if (D_09B23A18_lobby_task == 1) {
                func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
            }
            D_09B23A18_lobby_task = 0;
        } else if ((D_08A62C6C & 0x4000) && D_09B23A18_lobby_task != 0) {
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            if (D_09B23A10_lobby_task != 0) {
                return 2;
            }
            D_09B23A18_lobby_task = 1;
            *(s32 *)(o + 0x1114) += 1;
        } else if (((D_08A62C6C & 0x4000) && D_09B23A18_lobby_task == 0) || (D_08A62C6C & 0x2000)) {
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            return 1;
        }
        break;
    case 4:
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, 0x22);
        func_088BA494(0xF0, 0xA0, 0x25);
        if (D_09B23A18_lobby_task == 0) {
            func_08831F3C(D_089CBBEC, 0xD4, 0x9E, 0xA8, 0x10, 0, 0x80, 0);
        } else {
            func_08831F3C(D_089CBBEC, 0x72, 0x9E, 0x62, 0x10, 0, 0x80, 0);
        }
        if (D_08A62C6C & 0x80) {
            if (D_09B23A18_lobby_task == 0) {
                func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
            }
            D_09B23A18_lobby_task = 1;
        } else if (D_08A62C6C & 0x20) {
            if (D_09B23A18_lobby_task == 1) {
                func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
            }
            D_09B23A18_lobby_task = 0;
        } else if ((D_08A62C6C & 0x4000) && D_09B23A18_lobby_task != 0) {
            func_088BA760(D_09A44C60, 0x19, 0);
            if (D_09A44C60->unk97C == -1) {
                *(s32 *)(o + 0x1114) = 1;
            } else {
                *(s32 *)(o + 0x1114) = 2;
            }
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        } else if ((D_08A62C6C & 0x4000) && D_09B23A18_lobby_task == 0) {
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            return 2;
        } else if (D_08A62C6C & 0x2000) {
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            *(s32 *)(o + 0x1114) = 3;
        }
        break;
    }
    return 0;
}
