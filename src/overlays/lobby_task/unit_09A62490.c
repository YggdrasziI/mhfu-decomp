/* unit_09A62490: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A62490_lobby_task.
 */
#include "unk_objects.h"
#include "unk_lobby_parts.h"
#include "unk_draw.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CBFFC *D_089CBFFC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B01B6A_lobby_task;

extern void func_0882DCA0(Unk089CBBEC *, s32, s32, s32, s32, s32);
extern void func_0884C9B8(Unk089CBFFC *, s32, UnkObj_A *, s32);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08827918(Unk089CBBEC *, s32, s32, char *, s32, s32);
extern char *func_09A7B7C0_lobby_task(Unk09B22D70 *, u16);

void func_09A62490_lobby_task(Unk09B22D70_12B10 *arg0) {
    func_0882DCA0(D_089CBBEC, 0x14, 0x28, 0xB8, 0xA0, 0xFF);
    if (arg0->unk2E == 1) {
        func_0884C9B8(D_089CBFFC, 0x10, (UnkObj_A *)((char *)arg0->unk34), 1);
    } else if (D_089CC438->unk6ADDE == 0) {
        func_08890DE8(D_08A631A8, 0xE, 0xE);
        func_08890E38(D_08A631A8, 0);
        func_08827918(D_089CBBEC, 0x70, 0x60,
                      func_09A7B7C0_lobby_task(D_09B22D70_lobby_task, D_09B01B6A_lobby_task), 0xE, 0x10);
    }
}
