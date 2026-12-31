/* unit_088FCF84: 0x088FCF84-0x088FD168 (ULES01213)
 *
 * Bounds (hypothesis): 1 function.
 * Draws a box with a title and the lines of the three records at +0x2C of
 * arg0 (stride 0x1C) whose kind is 2 and whose group is arg1.
 */
#include "unk_cards.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B05560_lobby_task[];

extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern s32 func_088FCF40(Unk09A5242C *, s32);
extern void func_0882DCA0(Unk089CBBEC *, s32, u16, s32, u16, s32);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern char *func_09A7B790(Unk09B22D70 *, u16);
extern void func_08827918(Unk089CBBEC *, s32, s32, char *, s32, s32);
extern void func_088912BC(Unk08A631A8 *, s16, s16, char *);
extern void func_088BA664(s32, s32);

void func_088FCF84(Unk09A5242C *arg0, s32 arg1) {
    u16 title;
    Unk09A5242C_2C *p;
    s32 y;
    u8 extra;
    s32 h;
    s32 i;
    Unk089CBBEC *gfx;

    extra = 1;
    switch (arg1) {
    case 0:
        title = 0x22;
        break;
    case 1:
        extra = 2;
        title = 0x29;
        break;
    case 2:
        title = 0x21;
        break;
    case 3:
        title = 0x2A;
        extra = 2;
        break;
    }
    gfx = D_089CBBEC;
    gfx->unk534 = 0xE;
    func_08890E08(D_08A631A8, 5);
    func_08825DA8((Unk089CBBEC *)gfx);
    h = (extra + (func_088FCF40(arg0, arg1) + 4)) << 4;
    y = h >> 1;
    func_0882DCA0(D_089CBBEC, 0x78, 0x88 - y, 0xF0, h, 0xFF);
    y = 0xA0 - y;
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08827918(D_089CBBEC, 0xF0, y, func_09A7B790(D_09B22D70_lobby_task, (&D_09B05560_lobby_task[4])[title]), 0xE, 0x10);
    y += extra << 4;
    p = arg0->unk2C;
    func_08890DE8(D_08A631A8, 0x10, 0xE);
    for (i = 0; i < 3; i++) {
        if (p->unk0 == 2 && p->unk2 == arg1) {
            func_088912BC(D_08A631A8, 0xD4, y, p->unk4);
            y += 0x10;
        }
        p++;
    }
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_088BA664(0x9C, y);
}
