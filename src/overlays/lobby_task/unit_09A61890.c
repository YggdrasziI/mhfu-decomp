/* unit_09A61890: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A61890_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern char D_0893B16C[];
extern u16 D_0893B170;
extern u16 D_0893B178;
extern u16 D_0893B17A;
extern s32 D_0893B17C;
extern u16 D_089AC588[];
extern u16 D_09B01B30_lobby_task[];
extern char D_09B02C48_lobby_task[];
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_09A61AE0_lobby_task(Unk09B22D70_12B10 *, s32);
extern void func_09A61BD0_lobby_task(Unk09B22D70_12B10 *);
extern void func_09A61CD0_lobby_task(Unk09B22D70_12B10 *);
extern void func_09A61E78_lobby_task(Unk09B22D70_12B10 *);
extern void func_09A61F40_lobby_task(Unk09B22D70_12B10 *);
extern void func_09A62B88_lobby_task(Unk09B22D70_12B10 *);
extern char *func_09A7B7C0_lobby_task(Unk09B22D70 *, u16);
extern void func_0882FC50(Unk089CBBEC *, char *, char *, s32);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);

void func_09A61890_lobby_task(Unk09B22D70_12B10 *arg0) {
    Unk089CBBEC *g;

    g = D_089CBBEC;
    g->unk534 = 0xA;
    func_08890E08(D_08A631A8, 1);
    func_08825DA8((Unk089CBBEC *)g);
    switch (arg0->unk1) {
    case 0:
        func_09A61AE0_lobby_task(arg0, 1);
        break;
    case 1:
        switch (arg0->unk10) {
        case 0:
            switch (arg0->unk2) {
            case 0:
                func_09A61BD0_lobby_task(arg0);
                break;
            case 1:
                func_09A61CD0_lobby_task(arg0);
                break;
            case 2:
                func_09A61E78_lobby_task(arg0);
                break;
            }
            break;
        case 1:
            func_09A61F40_lobby_task(arg0);
            break;
        case 2:
            func_09A62B88_lobby_task(arg0);
            break;
        }
        break;
    }
    if (arg0->unk6 & 1) {
        func_0882FC50(D_089CBBEC, D_0893B16C,
                      func_09A7B7C0_lobby_task(D_09B22D70_lobby_task,
                                               D_09B01B30_lobby_task[arg0->unk12]),
                      0xFF);
        if (arg0->unk6 & 2) {
            if ((D_08A631A0->unkF7A554 & 0x1F) > 0xC) {
                func_0882A9DC(D_089CBBEC, *(u16 *)D_0893B16C + D_0893B170 - 0x20,
                              D_0893B17A + D_0893B17C * 2, 0x33);
            }
        }
        if (arg0->unk6 & 4) {
            func_088920A8(D_08A631A8, D_0893B178 + 0x62, D_0893B17A + D_0893B17C * 2,
                          D_09B02C48_lobby_task,
                          func_0885151C(D_089CC438, D_089AC588[arg0->unk13]));
        }
    }
}
