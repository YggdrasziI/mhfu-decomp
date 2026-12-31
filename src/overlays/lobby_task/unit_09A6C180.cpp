/* unit_09A6C180: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6C180_lobby_task.
 */
#include "unk_cards.h"
#include "unk_task.h"
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_pad.h"
#include "unk_text.h"
#include "unk_player.h"
#include "unk_stage.h"
#include "unk_lobby.h"
#include "unk_camera.h"
#include "unk_ui.h"
#include "unk_nodes.h"

#pragma exceptions off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern Unk09B23690 *D_09B23690_lobby_task;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09B23A98 *D_09B23A98_lobby_task;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A62C58 *D_08A62C58;
extern Unk09D19760 *D_09D19760_game_sub;
extern Unk09A4F060 *D_09A4F060;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09A5242C *D_09A5242C;
extern Unk08A631A8 *D_08A631A8;
extern Unk09CFBC28 *D_09CFBC28_game_sub;

extern void func_09A7C8C8_lobby_task(Unk09B23690 *);
extern void func_088DB068(Unk09A4F0C4 *);
extern void func_09ADB208_lobby_task(char *);
extern void func_088DB338(Unk09A4F0C4 *);
extern void func_088DB39C(Unk09A4F0C4 *);
extern void func_088DB0A0(Unk09A4F0C4 *);
extern s32 func_09ADB240_lobby_task(Unk09B23A98 *);
extern void func_09A79A60_lobby_task(Unk09B22D70 *);
extern void func_09A7A578_lobby_task(Unk09B22D70 *);
extern void func_08812BD0(Unk089CBBE4 *);
extern void func_088607F8(Unk08A62C58 *);
extern void func_09C2D2E0(Unk09D19760 *);
extern void func_09C2D418(Unk09D19760 *);
extern void func_088C33E8(Unk09A4F060 *);
extern void func_088C3364(Unk09A4F060 *);
extern void func_088C32E8(Unk09A4F060 *);
extern void func_088C3324(Unk09A4F060 *);
extern s32 func_08834D04(Unk089CBBEC *);
extern s32 func_088F0088(Unk09A5242C *, s32, s32);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08834304(Unk089CBBEC *);
extern void func_088351F0(Unk089CBBEC *);
extern void func_09C2B278(Unk09CFBC28 *);

void Unk09A0FDC4::func_09A6C180_lobby_task() {
    Unk089CBBEC *p;

    func_09A7C8C8_lobby_task(D_09B23690_lobby_task);
    func_088DB068(D_09A4F0C4);
    func_09ADB208_lobby_task((char *)D_09B23A98_lobby_task);
    func_088DB338(D_09A4F0C4);
    func_088DB39C(D_09A4F0C4);
    func_088DB0A0(D_09A4F0C4);
    func_09ADB240_lobby_task(D_09B23A98_lobby_task);
    func_09A79A60_lobby_task(D_09B22D70_lobby_task);
    func_09A7A578_lobby_task(D_09B22D70_lobby_task);
    func_08812BD0(D_089CBBE4);
    func_088607F8(D_08A62C58);
    func_09C2D2E0(D_09D19760_game_sub);
    func_09C2D418(D_09D19760_game_sub);
    func_088C33E8(D_09A4F060);
    func_088C3364(D_09A4F060);
    func_088C32E8(D_09A4F060);
    func_088C3324(D_09A4F060);
    switch (D_09B22D70_lobby_task->unk0) {
    case 0xD:
        break;
    case 0x28:
        func_088F0088(D_09A5242C, func_08834D04(D_089CBBEC), 4);
        p = D_089CBBEC;
        p->unk534 = 0xC;
        func_08890E08(D_08A631A8, 3);
        func_08825DA8((Unk089CBBEC *)p);
        this->func_09A6C328_lobby_task(6);
        break;
    default:
        func_08834304(D_089CBBEC);
        this->func_09A6C328_lobby_task(7);
        break;
    }
    func_088351F0(D_089CBBEC);
    func_09C2B278(D_09CFBC28_game_sub);
}

}
