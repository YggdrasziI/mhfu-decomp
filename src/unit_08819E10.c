/* unit_08819E10: 0x08819E10-0x0881A30C (ULES01213)
 *
 * Bounds (hypothesis): 1 function.
 *
 * func_08852F58 is called with one argument here (its definition takes two,
 * the second unused). func_08852FA0 takes an s32 count: a u8 parameter loads
 * the byte before the global.
 */
#include "unk_text.h"
#include "unk_types_game_sub.h"
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_types_boot.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08930BDC D_08930BDC[];
extern u16 D_089AC60A;
extern u16 D_089AC638;
extern u16 D_089AC63A;
extern u16 D_089AC63C;
extern u16 D_089AC63E;
extern u16 D_089AC640;
extern u16 D_089AC642;
extern u16 D_089AC644;
extern u16 D_089AC648[];
extern u16 D_089AC65C[];
extern char D_0893854C;
extern char D_0893B0CC;
extern char D_08938478;

extern char *func_0885151C(Unk089CC438 *, u16);
extern int sprintf(char *, char *, ...);
extern void func_0882FA24(Unk0882F580_1 *, Unk09CD0610 *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, Unk0882F580_1 *, char *, s32, s32, s32);
extern void func_0882FB38(Unk089CBBEC *, Unk0882F580_1 *, u16, u16, s32, s32);
extern s32 func_08852F58(Unk089CC438 *);
extern u8 func_08852FA0(Unk089CC438 *, s32);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern u16 func_08850520(Unk089CC438 *, u8);
extern void func_08890E40(Unk08A631A8 *, s32);
extern char *func_08851674(Unk089CC438 *, u16);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern u8 func_0886D644(Unk08A62C7C *, s16);
extern s32 func_0885028C(Unk089CC438 *, u8, u8 *);
extern u16 func_08850338(Unk089CC438 *, u8, u8 *);
extern float func_08850238(Unk089CC438 *, u8, u16);
extern s16 func_0881A7A4(Unk089CBBEC *, Unk08930BDC *, s16, s16, s16);
extern void func_0882AF70(Unk089CBBEC *, u16, u16, u16, u16, s32);
extern void func_0882FE34(Unk089CBBEC *, u16, u16, u16, u16);
extern void func_088915B0(Unk08A631A8 *, s16, s16, s8, char *, ...);

void func_08819E10(Unk089CBBEC *arg0) {
    Unk0882F580_1 box;
    char text[0x20];
    char buf1[0x10];
    char buf2[0x10];
    u8 b;
    Unk08930BDC *e;
    u16 n;
    s32 m;
    char *s;
    char *p1;
    char *p2;
    float f1;
    float f2;
    s16 v;

    sprintf(text, &D_0893854C, func_0885151C(D_089CC438, D_089AC60A));
    func_0882FA24(&box, (Unk09CD0610 *)&D_0893B0CC, text, 0, 0);
    func_0882F580(arg0, &box, text, -1, 0xFF, 0);
    if (arg0->unk5D9 >= 0) {
        e = &D_08930BDC[arg0->unk5D9];
        n = func_08852F58(D_089CC438);
        if (n > 1) {
            func_0882FB38(arg0, &box, func_08852FA0(D_089CC438, *(u8 *)&arg0->unk5D9) - 1, n, 0, 0);
        }
        s = func_0885151C(D_089CC438, D_089AC63A);
        func_088920A8(D_08A631A8, box.unkC, (u16)box.unkE, s, func_0885151C(D_089CC438, D_089AC65C[e->unk3]));
        s = func_0885151C(D_089CC438, D_089AC63C);
        func_088920A8(D_08A631A8, box.unkC, (u16)box.unkE + 0x10, s, func_0885151C(D_089CC438, D_089AC648[e->unkC]));
        m = func_08850520(D_089CC438, e->unk3);
        func_088920A8(D_08A631A8, box.unkC, (u16)box.unkE + 0x20, func_0885151C(D_089CC438, D_089AC63E), m);
        func_08890E40(D_08A631A8, 0xE);
        func_08891474(D_08A631A8, box.unkC, (u16)box.unkE + 0x50, &D_08938478, func_08851674(D_089CC438, arg0->unk5D9));
        if ((u8)func_0886D644(D_08A62C7C, e->unk3) == 1) {
            if (m > 0) {
                v = func_0885028C(D_089CC438, e->unk3, &b);
                f1 = func_08850238(D_089CC438, b, v);
                func_0881A7A4(arg0, e, box.unkC + 0x4D, (u16)box.unkE + 0x30, v);
                v = func_08850338(D_089CC438, e->unk3, &b);
                f2 = func_08850238(D_089CC438, b, v);
                func_0881A7A4(arg0, e, box.unkC + 0x4D, (u16)box.unkE + 0x3E, v);
                sprintf(buf1, func_0885151C(D_089CC438, D_089AC642), f1);
                sprintf(buf2, func_0885151C(D_089CC438, D_089AC642), f2);
                p1 = buf1;
                p2 = buf2;
            } else {
                p1 = p2 = func_0885151C(D_089CC438, D_089AC644);
            }
            func_088920A8(D_08A631A8, box.unkC, (u16)box.unkE + 0x30, func_0885151C(D_089CC438, D_089AC640));
            func_088920A8(D_08A631A8, box.unkC + 0x62, (u16)box.unkE + 0x30, p1);
            func_088920A8(D_08A631A8, box.unkC + 0x62, (u16)box.unkE + 0x3E, p2);
        }
        func_0882AF70(arg0, box.unk0 + 0x9F, box.unk2 + 0x25, 0x58, 0x40, 0xAF);
        func_0882FE34(arg0, box.unk0 + 0xB3, box.unk2 + 0x2C, e->unk1, e->unk2);
    } else {
        s = func_0885151C(D_089CC438, D_089AC638);
        func_088915B0(D_08A631A8, box.unk0 + ((box.unk4 - 0x70) >> 1), (u16)box.unkE + 0x50, 0, &D_08938478, s);
    }
}
