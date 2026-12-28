/* unit_08877EF0: 0x08877EF0-0x088785CC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_08877C04 and text_088785CC.
 *
 * C++: the local table is declared after the first calls. Optimized for
 * speed: divisions by a constant are multiplications.
 *
 * .data: the initializer of the local offset table (7 halfwords, then 2 bytes
 * of padding before the .data of unit_08879198).
 */
#include "unk_types_boot.h"
#include "unk_task.h"
#include "unk_result.h"
#include "unk_text.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern Unk09A44C5C *D_09A44C5C;
extern s16 D_089A8874;
extern s16 D_089A8876;
extern u16 D_089A8878[2];
extern u16 D_089A887C[2];
extern s16 D_089A8880;
extern s16 D_089A8882;
extern u16 D_089A8884[2];
extern u16 D_089A8888;
extern u16 D_089A888A;
extern u16 D_089A888C;
extern u16 D_089A888E;
extern s16 D_089A8890;
extern s16 D_089A8892;
extern s16 D_089A8894;
extern s16 D_089A8896;
extern u16 D_089A8898;
extern u16 D_089A889A;
extern u16 D_089A889C;
extern u16 D_089A889E;
extern u16 D_089AC63A;
extern u16 D_089AC65C[];
extern u16 D_089B53A0[];
extern u16 D_089B53AA;
extern u16 D_089B53AE;
extern u16 D_089B53B0;
extern u16 D_089B53B6;
extern u16 D_089B53EC;

extern Unk08930BDC *func_0882FD68(Unk089CBBEC *, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08832548(Unk089CBBEC *, s32);
extern void func_0882DCA0(Unk089CBBEC *, s32, s32, s32, s32, s32);
extern char *func_09A63198(Unk09A44C5C *, u16);
extern void func_0887941C(Unk08A62CB4 *, s32, char *);
extern char *func_0885151C(Unk089CC438 *, u16);
extern int sprintf(char *, Unk089CBBEC *, ...);
extern s16 func_0887959C(Unk08A62CB4 *, Unk08930BDC *, s16);
extern void func_0887D02C(s32, s32, char *, s32);
extern float func_08850238(Unk089CC438 *, u8, u16);
extern float func_08850078(Unk089CC438 *, u8, s32);
extern float func_08850158(Unk089CC438 *, u8, s32);
extern u16 func_0885028C(Unk089CC438 *, u8, u8 *);
extern u16 func_08850338(Unk089CC438 *, u8, u8 *);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_088920A8(Unk08A631A8 *, s32, s32, char *, ...);
extern void func_0882AF70(Unk089CBBEC *, u16, u16, u16, u16, s32);
extern void func_0882FE34(Unk089CBBEC *, u16, u16, u8, u8);
extern s16 func_0881A7A4(Unk089CBBEC *, Unk08930BDC *, s32, s32, s16);

void func_08877EF0(Unk08A62CB4 *arg0) {
    char text[0x100];
    Unk08A62CB4_CC_4 *e;
    Unk08930BDC *r;
    Unk089CBBEC *g;
    u16 *msg;
    s32 a;
    s32 b;
    s32 n;
    u16 v;
    float f;

    e = &arg0->unkCC.unk4[arg0->unk10.unkF];
    r = func_0882FD68(D_089CBBEC, e->unk0);
    func_08890E38(D_08A631A8, 0);
    func_08890DE8(D_08A631A8, 0x10, 0x10);
    s16 offs[7] = {0, 0, 8, 8, 8, 8, 0};
    D_089A8898 = D_089A887C[0] = D_089A8878[0] = offs[D_08A631A0->unkF7A574] + 0x13C;
    g = D_089CBBEC;
    g->unk534 = 9;
    func_08890E08(D_08A631A8, 0);
    func_08825DA8(g);
    func_08832548(D_089CBBEC, 0);
    func_0882DCA0(D_089CBBEC, 0x18, 0x30, 0x1B0, 0xB0, 0xFF);
    func_0887941C(arg0, D_089A8874, func_09A63198(D_09A44C5C, D_089B53AA));
    g = (Unk089CBBEC *)func_0885151C(D_089CC438, D_089AC63A);
    sprintf(text, g, func_0885151C(D_089CC438, D_089AC65C[e->unk0]));
    func_0887941C(arg0, D_089A8876, text);
    switch (func_0887959C(arg0, r, e->unk2)) {
    case 1:
        func_08890E38(D_08A631A8, 0xB);
        break;
    case 2:
        func_08890E38(D_08A631A8, 7);
        break;
    default:
        func_08890E38(D_08A631A8, 0);
        break;
    }
    if (e->unk1 == 0) {
        n = 6;
    } else if (e->unk1 == 1) {
        n = 9;
    } else {
        n = 10;
    }
    msg = &D_089B53A0[n];
    func_0887D02C(D_089A8878[0], D_089A8878[1], func_09A63198(D_09A44C5C, *msg), 0x10);
    f = func_08850238(D_089CC438, e->unk0, e->unk2) + 0.05f;
    if (e->unk2 == 0) {
        sprintf((char *)text, (Unk089CBBEC *)(func_09A63198(D_09A44C5C, D_089B53B0)));
    } else {
        a = f;
        b = (s32) (10.0f * f) % 10;
        sprintf((char *)text, (Unk089CBBEC *)(func_09A63198(D_09A44C5C, D_089B53B6)), a, b);
    }
    func_08891474(D_08A631A8, D_089A8878[0], D_089A8878[1], text);
    if (e->unk1 != 2) {
        v = func_0885028C(D_089CC438, e->unk0, 0);
    } else {
        v = func_08850338(D_089CC438, e->unk0, 0);
    }
    switch (func_0887959C(arg0, r, v)) {
    case 1:
        func_08890E38(D_08A631A8, 0xB);
        break;
    case 2:
        func_08890E38(D_08A631A8, 7);
        break;
    default:
        func_08890E38(D_08A631A8, 0);
        break;
    }
    func_0887D02C(D_089A887C[0], D_089A887C[1], func_09A63198(D_09A44C5C, *msg), 0x10);
    if (e->unk1 != 2) {
        f = func_08850078(D_089CC438, e->unk0, 1) + 0.05f;
    } else {
        f = func_08850158(D_089CC438, e->unk0, 1) + 0.05f;
    }
    a = f;
    b = (s32) (10.0f * f) % 10;
    func_08891474(D_08A631A8, D_089A887C[0], D_089A887C[1], func_09A63198(D_09A44C5C, D_089B53B6), a, b);
    func_08890E38(D_08A631A8, 0);
    if (arg0->unkC1 == 0 && arg0->unkA8 <= 0) {
        func_08891474(D_08A631A8, D_089A8884[0], D_089A8884[1], func_09A63198(D_09A44C5C, D_089B53AE));
        func_0882A9DC(D_089CBBEC, (u16) D_089A8884[0] - 0x12, (u16) D_089A8884[1] - 1, 0x33);
    }
    func_088920A8(D_08A631A8, D_089A8880, D_089A8882, func_09A63198(D_09A44C5C, D_089B53EC), arg0->unkAC / 30);
    func_0882AF70(D_089CBBEC, D_089A8888, D_089A888A, 0x50, 0x40, 0xAF);
    func_0882AF70(D_089CBBEC, D_089A8898, D_089A889A, D_089A889C, D_089A889E, 0x9C);
    func_0882FE34(D_089CBBEC, D_089A888C, D_089A888E, r->unk1, r->unk2);
    func_0881A7A4(D_089CBBEC, r, D_089A8890, D_089A8892, e->unk2);
    if (e->unk1 != 2) {
        v = func_0885028C(D_089CC438, e->unk0, 0);
    } else {
        v = func_08850338(D_089CC438, e->unk0, 0);
    }
    func_0881A7A4(D_089CBBEC, r, D_089A8894, D_089A8896, (s16) v);
}

}
