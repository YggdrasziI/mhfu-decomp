/* unit_08849848: 0x08849848-0x08849B6C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_ui.h"
#include "unk_types_game_sub.h"
#include "unk_types_boot.h"
#include "unk_task.h"
#include "unk_text.h"
#include "unk_main.h"


typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern Unk09A44C5C *D_09A44C5C;
extern char D_0893AFC8;
extern char D_0893B758;
extern char D_0893B650[];
extern char D_089B54F8[];
extern u16 D_089B54F2;
extern u16 D_089B551C[][3];
extern u16 D_089B5554;

extern void func_0882FA24(Unk0882F580_1 *, Unk09CD0610 *, char *, s16, s16);
extern char *func_09A63198(Unk09A44C5C *, u16);
extern int sprintf(char *, char *, ...);
extern void func_0882F580(Unk089CBBEC *, Unk0882F580_1 *, char *, s32, s32, s32);
extern void func_08890E38(Unk08A631A8 *, s8);
extern s32 func_08890E48(Unk08A631A8 *, char *);
extern s32 func_08890F70(Unk08A631A8 *, char *);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_0882E604(Unk089CBBEC *, u16, u16, u16, u8, u8, u8, u8);

static inline float sin_vfpu(float x) {
    float r;
    float *pr = &r;
    float *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

void func_08849848(Unk089CBBEC *arg0) {
    Unk0882F580_1 box;
    char buf[0x20];
    s16 y;
    s32 i;
    s16 w;
    s16 x;
    u32 phase;
    float ang;
    float s;
    u8 a;
    u8 b;

    func_0882FA24(&box, (Unk09CD0610 *)&D_0893AFC8, (char *)1, 0, 0);
    box.unk14 = D_089B54F8 + arg0->unk5DC * 18;
    sprintf(buf, &D_0893B758, func_09A63198(D_09A44C5C, D_089B54F2));
    func_0882F580(arg0, &box, buf, -1, 0xFF, 4);
    func_08890E38(D_08A631A8, 5);
    y = (s16)box.unkE;
    for (i = 0; i < 9; i++, y += (s16)box.unk10) {
        if (arg0->unk5DC == 0 || i != 1) {
            u8 *p = &arg0->unk5DC + i;
            w = func_08890E48(D_08A631A8, func_09A63198(D_09A44C5C, D_089B551C[i][*p]));
            x = box.unk0 + 0xAC - ((w * 7) >> 1);
            func_08891474(D_08A631A8, x, y, D_0893B650, func_09A63198(D_09A44C5C, D_089B551C[i][*p]));
        } else {
            w = func_08890F70(D_08A631A8, func_09A63198(D_09A44C5C, D_089B5554));
            x = box.unk0 + 0xAC - ((w * 7) >> 1);
            func_088920A8(D_08A631A8, x, y, D_0893B650, func_09A63198(D_09A44C5C, D_089B5554));
        }
    }
    if (arg0->unk5DC == 0 || arg0->unk57F != 1) {
        phase = (u16)((D_08A631A0->unkF7A554 & 0x3F) << 10);
        ang = phase;
        ang = 9.58737992e-05f * (float)ang;
        s = sin_vfpu(ang);
        a = 0x20;
        b = (s8)(48.0f * s) + 0xAF;
    } else {
        b = 0x70;
        a = b;
    }
    func_0882E604(arg0, box.unkC + 0x7A, (u16)box.unkE + (u16)box.unk10 * *(u8 *)&arg0->unk57F, 0x46, a, b, a, 0xF0);
}
