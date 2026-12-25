/* unit_0887AFB8: 0x0887AFB8-0x0887B7C4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly
 * (text_0887AFB8) and unit_0887B7C4. Its jump table (0x089318F0-0x08931910)
 * is linked from this unit.
 *
 * C++: the local tables are declared where they are first used and the
 * `(bool) (x & 1) != 0` tests keep their `sltu`. Optimized for speed: the
 * division by 30 is a multiplication.
 *
 * The initializers of the local s16[12] and s16[7] tables are the unit's
 * .data (0x089A8920-0x089A8948, the second table followed by 2 bytes of
 * padding).
 *
 * The table value at D_089CC438 + 0x6397C goes through `len` (reused later
 * for the bar width) and both text widths through `n` (reused later for the
 * bar lengths): fresh locals or direct arguments swap registers.
 */
#include "unk_task.h"
#include "unk_empty.h"
#include "unk_result.h"
#include "unk_text.h"
#include "unk_net.h"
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

extern Unk089CBBE8 *D_089CBBE8;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern Unk08A62C7C *D_08A62C7C;
extern Unk09A0B544 *D_09A0B544;
extern Unk09A44C5C *D_09A44C5C;
extern char D_089A8870;
extern char D_089A891C;
extern char D_089A8948;
extern u16 D_089B53C2;
extern u16 D_089B53C4;
extern u16 D_089B53C6;
extern u16 D_089B53C8;
extern u16 D_089B53CC;
extern u16 D_089B540A;
extern u16 D_089B540C;
extern u16 D_089B540E;
extern u16 D_089B5418;
extern u16 D_089B543C;

extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08879488(Unk08A62CB4 *);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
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
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern s32 func_08890F70(Unk08A631A8 *, char *);
extern int func_088167F4(Unk089CBBE8 *, char *);
extern void func_08832684(Unk089CBBEC *, u16, u16, u16, u16, s32);
extern void func_0882D6F0(Unk089CBBEC *, u16, u16, u16, u16, s32, s32, s32);

void func_0887AFB8(Unk08A62CB4 *arg0) {
    char text[0x100];
    s16 pos[12] = {0x40, 0x40, 0x19E, 0x40, 0x40, 0x50, 0x19E, 0x50, 0x40, 0x60, 0x160, 0x18};
    Unk089CBBEC *g = D_089CBBEC;
    char *src;
    s16 x;
    s16 y;
    s16 w;
    s16 h;
    s32 len;
    float v;
    s16 n;

    ((char *)g)[0x534] = 9;
    func_08890E08(D_08A631A8, 0);
    func_08825DA8((Unk089CBBEC *)g);
    func_08879488(arg0);
    func_08890E38(D_08A631A8, 0);
    func_08890DE8(D_08A631A8, 0x10, 0x10);
    if ((bool) (D_08A631A0->unkF7A57C & 1) != 0) {
        if (D_089CC438->unk28 == 0) {
            src = (char *)&D_09A0B544->unkBBC.unk4[1].unk8;
        } else {
            src = (char *)&D_09A0B544->unkBBC.unk4[0].unk8;
        }
    }
    switch (arg0->unkA4) {
    default:
    case 7:
        func_0882A9DC(D_089CBBEC, 0x1C, 0xF0, 0x33);
        func_08890DFC(D_08A631A8, 0x30, 0xF2);
        func_08892004(D_08A631A8, func_09A63198(D_09A44C5C, D_089B540A));
    case 5:
    case 6:
        len = D_089CC438->unk4A0.unk672B8.unkA8[D_089CC438->unk6AF12 - 4001];
        func_08891474(D_08A631A8, 0xF4, 0xB2, &D_089A891C, len);
        if (arg0->unkAC != 0) {
            func_08890E38(D_08A631A8, 5);
            func_0887941C(arg0, 0xC2, func_09A63198(D_09A44C5C, D_089B540E));
            func_08890E38(D_08A631A8, 0);
        }
    case 4:
        func_0887D02C(0xF4, 0x80, func_09A63198(D_09A44C5C, D_089B53CC), 0x10);
        func_08891474(D_08A631A8, 0xF4, 0x80, &D_089A891C, arg0->unk120);
        func_0887D02C(0xF4, 0x90, func_09A63198(D_09A44C5C, D_089B543C), 0x10);
        func_08891474(D_08A631A8, 0xF4, 0x90, &D_089A891C, arg0->unk10.unk4);
    case 3:
        func_08890E38(D_08A631A8, 2);
        sprintf(text, &D_089A8948, arg0->unkB0);
        func_088920A8(D_08A631A8, pos[4], pos[5], &D_089A8870, text);
        if ((bool) (D_08A631A0->unkF7A57C & 1) != 0 && src != 0 && *(u16 *)src != 0) {
            func_08890E38(D_08A631A8, 0xE);
            sprintf(text, &D_089A8948, arg0->unkB4);
            n = func_08890F70(D_08A631A8, text);
            func_088920A8(D_08A631A8, pos[6] - n * 8, pos[7], &D_089A8870, text);
        }
        func_08890E38(D_08A631A8, 0);
    case 2:
        func_08890E38(D_08A631A8, 2);
        func_088912BC(D_08A631A8, pos[0], pos[1], (s32)&D_089CC438->unk4A0);
        if ((bool) (D_08A631A0->unkF7A57C & 1) != 0 && src != 0 && *(u16 *)src != 0) {
            func_08890E38(D_08A631A8, 0xE);
            n = func_088167F4(D_089CBBE8, src);
            func_088912BC(D_08A631A8, pos[2] - n * 8, pos[3], (s32) src);
        }
        func_08890E38(D_08A631A8, 0);
        h = pos[11];
        w = pos[10];
        y = pos[9];
        x = pos[8];
        func_08832684(D_089CBBEC, x, y, w, h, 0xFF);
        len = w - 4;
        v = (float) len * ((float) arg0->unkB8 / (float) (arg0->unkB0 + arg0->unkB4));
        n = v;
        if (v - n >= 0.5f) {
            n++;
        }
        if (n > 0) {
            func_0882D6F0(D_089CBBEC, x + 2, y + 2, n, h - 4, 0xFF, 0, 0);
        }
        v = (float) len * ((float) arg0->unkBC / (float) (arg0->unkB0 + arg0->unkB4));
        n = v;
        if (v - n >= 0.5f) {
            n++;
        }
        if (n > 0) {
            func_0882D6F0(D_089CBBEC, x + w - 2, y + 2, -n, h - 4, 0, 0, 0xFF);
        }
    case 1:
        if (func_0886A30C(D_08A62C7C, 1) == 1) {
            sprintf(text, func_09A63198(D_09A44C5C, D_089B53C2));
        } else {
            sprintf(text, func_09A63198(D_09A44C5C, D_089B53C4));
        }
        func_0887941C(arg0, 0x30, text);
        func_0887941C(arg0, pos[4], func_0886BEA4(D_08A62C7C, 0));
    case 0:
        break;
    }
    func_08890DFC(D_08A631A8, 0xFC, 0xF2);
    func_08892004(D_08A631A8, func_09A63198(D_09A44C5C, D_089B53C6), arg0->unkAA / 30);
    s16 dx2[7] = {0, 0, 0, 0, 0, 0x1C, 0};
    s32 x2 = dx2[D_08A631A0->unkF7A574] + 0xF4;
    func_0887D02C(x2, 0xF, func_09A63198(D_09A44C5C, D_089B53C8), 0x10);
    func_088912BC(D_08A631A8, x2, 0xF, (s32)&D_089CC438->unk4A0);
    func_0887D02C(0xF4, 0xB2, func_09A63198(D_09A44C5C, D_089B540C), 0x10);
    func_0887D02C(0xF4, 0xD2, func_09A63198(D_09A44C5C, D_089B5418), 0x10);
    func_08891474(D_08A631A8, 0xF4, 0xD2, &D_089A891C, D_089CC438->unk4A0.unk69248);
}

}