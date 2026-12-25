/* unit_09A953B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A953B8_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_text.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"

/* Draws the money window. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Unk08A631A0 *D_08A631A0;
extern char D_09B04DB8_lobby_task[];
extern char D_09B04DC0_lobby_task[];
extern char D_09B04DC8_lobby_task[];

extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_0882DCA8(Unk089CBBEC *, s32, s32, s32, s32, s32);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);

void func_09A953B8_lobby_task(Unk09B22D70_12C5C *arg0) {
    Unk089CBBEC *font = D_089CBBEC;

    font->unk534 = 9;
    func_08890E08(D_08A631A8, 0);
    func_08825DA8((Unk089CBBEC *)font);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08890E38(D_08A631A8, 0);
    func_0882DCA8(D_089CBBEC, 0x168, 0, 0x70, 0x18, 0xFF);
    switch (D_08A631A0->unkF7A574) {
    case 2:
        func_08891474(D_08A631A8, 0x18C, 6, D_09B04DB8_lobby_task, D_089CC438->unk4A0.unk69248);
        break;
    case 5:
        func_08891474(D_08A631A8, 0x18C, 6, D_09B04DC0_lobby_task, D_089CC438->unk4A0.unk69248);
        break;
    default:
        func_08891474(D_08A631A8, 0x18C, 6, D_09B04DC8_lobby_task, D_089CC438->unk4A0.unk69248);
        break;
    }
}
