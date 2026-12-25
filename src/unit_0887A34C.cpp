/* unit_0887A34C: 0x0887A34C-0x0887A838 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly
 * (text_0887959C and text_0887A838). Its jump table (0x089318B4-0x089318CC)
 * is linked from this unit.
 *
 * C++: the two local tables are declared where they are copied. Optimized
 * for speed: the division by 30 is a multiplication.
 *
 * .data: the initializers of the two local s16[7] tables (each followed by 2
 * bytes of padding). func_08891474's third parameter is s16 here: with s32
 * its load is scheduled first.
 */
#include "unk_task.h"
#include "unk_result.h"
#include "unk_text.h"
#include "unk_player.h"
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A62CB4 *D_08A62CB4;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A44C5C *D_09A44C5C;
extern s16 D_089A88F0;
extern s16 D_089A88F2;
extern s16 D_089A88F4;
extern s16 D_089A88F6;
extern s16 D_089A88F8;
extern char D_089A891C;
extern u16 D_089B53B8;
extern u16 D_089B53C2;
extern u16 D_089B53C4;
extern u16 D_089B53C6;
extern u16 D_089B53C8;
extern u16 D_089B53CC;
extern u16 D_089B53CE;
extern u16 D_089B53D0;
extern u16 D_089B53D2;
extern u16 D_089B53D4;
extern u16 D_089B53D6;
extern u16 D_089B53E0;

extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_08879488(Unk08A62CB4 *);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_08890DFC(Unk08A631A8 *, s16, s16);
extern void func_08892004(Unk08A631A8 *, char *, ...);
extern char *func_09A63198(Unk09A44C5C *, u16);
extern void func_0887D02C(s32, s32, char *, s32);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern int sprintf(char *, char *, ...);
extern s32 func_0886A30C(Unk08A62C7C *, s32);
extern void func_0887941C(Unk08A62CB4 *, s32, char *);
extern char *func_0886BEA4(Unk08A62C7C *, s32);
extern void func_088912BC(Unk08A631A8 *, s16, s16, s32);

void func_0887A34C(Unk08A62CB4 *arg0) {
    char text[0x100];
    Unk089CBBEC *g = D_089CBBEC;
    char *obj;
    s32 sel;
    s16 x;

    ((char *)g)[0x534] = 9;
    func_08890E08(D_08A631A8, 0);
    func_08825DA8((Unk089CBBEC *)g);
    obj = (char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    func_08879488(arg0);
    func_08890E38(D_08A631A8, 0);
    func_08890DE8(D_08A631A8, 0x10, 0x10);
    s16 dx[7] = {0, 0, -4, 0, -4, 0, 0};
    sel = D_08A631A0->unkF7A574;
    switch (arg0->unkA4) {
    default:
        x = dx[sel];
        func_0882A9DC(D_089CBBEC, x + 0x1C, 0xF0, 0x33);
        func_08890DFC(D_08A631A8, x + 0x30, 0xF2);
        func_08892004(D_08A631A8, func_09A63198(D_09A44C5C, D_089B53B8));
    case 4:
    case 5:
        func_0887D02C(0xF4, D_089A88F6, func_09A63198(D_09A44C5C, D_089B53CC), 0x10);
        func_08891474(D_08A631A8, 0xF4, D_089A88F6, &D_089A891C, arg0->unk10.unk4);
    case 3:
        sprintf(text, func_09A63198(D_09A44C5C, D_089B53CE), -(*(u8 *)(obj + 0x113E) * 10));
        func_0887D02C(0xF4, D_089A88F4, text, 0x10);
        if (*(u8 *)(obj + 0x113E) > 0) {
            func_08890DFC(D_08A631A8, D_089A88F8, D_089A88F4);
            func_08892004(D_08A631A8, func_09A63198(D_09A44C5C, D_089B53D0), *(u8 *)(obj + 0x113E));
        }
    case 2:
        sprintf(text, func_09A63198(D_09A44C5C, D_089B53D6), D_08A62CB4->unk10.unk8);
        func_0887D02C(0xF4, D_089A88F2, text, 0x10);
        func_08890DFC(D_08A631A8, D_089A88F8, D_089A88F2);
        if (func_0886A30C(D_08A62C7C, 1) == 1) {
            func_08892004(D_08A631A8, func_09A63198(D_09A44C5C, D_089B53D4));
        } else {
            func_08892004(D_08A631A8, func_09A63198(D_09A44C5C, D_089B53D2));
        }
    case 1:
        if (func_0886A30C(D_08A62C7C, 1) == 1) {
            sprintf(text, func_09A63198(D_09A44C5C, D_089B53C2));
        } else {
            sprintf(text, func_09A63198(D_09A44C5C, D_089B53C4));
        }
        func_0887941C(arg0, 0x30, text);
        func_0887941C(arg0, D_089A88F0, func_0886BEA4(D_08A62C7C, 0));
    case 0:
        break;
    }
    func_08890DFC(D_08A631A8, 0xFC, 0xF2);
    func_08892004(D_08A631A8, func_09A63198(D_09A44C5C, D_089B53C6), arg0->unkAA / 30);
    s16 dx2[7] = {0, 0, 0, 0, 0, 0x1C, 0};
    s32 x2 = dx2[sel] + 0xF4;
    func_0887D02C(x2, 0xF, func_09A63198(D_09A44C5C, D_089B53C8), 0x10);
    func_088912BC(D_08A631A8, x2, 0xF, (s32)&D_089CC438->unk4A0);
    func_0887D02C(0xF4, 0xB2, func_09A63198(D_09A44C5C, D_089B53E0), 0x10);
    func_08891474(D_08A631A8, 0xF4, 0xB2, &D_089A891C, D_089CC438->unk4A0.unk6924C);
}

}
