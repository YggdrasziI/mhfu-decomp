/* unit_09A78F30: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A78F30_lobby_task.
 */
#include "unk_task.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_net.h"
#include "unk_ui.h"

#pragma exceptions off

/* Draws a two-column list of names (count at +0xEE0 of D_09A0B544) with its title and
 * the cursor on entry arg1.
 */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Unk09A0B544 *D_09A0B544;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B052F6_lobby_task;
extern s16 D_09B03E72_lobby_task;
extern s16 D_09B03E74_lobby_task;
extern s16 D_09B03E76_lobby_task;
extern s16 D_09B03E78_lobby_task;
extern s16 D_09B03E7A_lobby_task;
extern s16 D_09B03E7C_lobby_task;
extern s16 D_09B03E7E_lobby_task;
extern char D_09B03E80_lobby_task[];

extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_0882DCA8(Unk089CBBEC *, s32, s32, s32, s32, s32);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_08827918(Unk089CBBEC *, s32, s32, char *, s32, s32);
extern void func_08832884(Unk089CBBEC *, s32, char *);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_0882B624(Unk089CBBEC *, u16, u16, u8, u8, u8, s32, s32);

void Unk09A0FDC4::func_09A78F30_lobby_task(s8 arg1) {
    char name[0x20];
    Unk089CBBEC *font = D_089CBBEC;
    s32 n;
    s32 i;
    s32 x;
    s32 y;

    font->unk534 = 0xA;
    func_08890E08(D_08A631A8, 1);
    func_08825DA8((Unk089CBBEC *)font);
    func_0882DCA8(D_089CBBEC, 0x4D, 6, 0x146, 0x104, 0xFF);
    n = D_09A0B544->unkEE0;
    func_08890E38(D_08A631A8, 0);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08827918(D_089CBBEC, 0xF0, D_09B03E72_lobby_task,
                  func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B052F6_lobby_task), 0xE, 0x10);
    for (i = 0; i < n; i++) {
        if (i != arg1) {
            func_08890E38(D_08A631A8, 0);
        } else {
            func_08890E38(D_08A631A8, 2);
        }
        func_08832884(D_089CBBEC, i, name);
        if (i < n / 2) {
            x = D_09B03E74_lobby_task;
            y = D_09B03E76_lobby_task + D_09B03E78_lobby_task * i;
        } else {
            x = D_09B03E7C_lobby_task;
            y = D_09B03E76_lobby_task + D_09B03E78_lobby_task * (i - n / 2);
        }
        func_08891474(D_08A631A8, x, y, D_09B03E80_lobby_task, name);
    }
    if (arg1 < n / 2) {
        x = D_09B03E7A_lobby_task;
        y = D_09B03E76_lobby_task + D_09B03E78_lobby_task * arg1;
    } else {
        x = D_09B03E7E_lobby_task;
        y = D_09B03E76_lobby_task + D_09B03E78_lobby_task * (arg1 - n / 2);
    }
    func_0882B624(D_089CBBEC, x, y, 0xFF, 0, 0, 0x8E, 0);
}

}
