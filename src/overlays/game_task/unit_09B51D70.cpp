/* unit_09B51D70: 0x09B51D70-0x09B51FF0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B51D70_game_task, and its
 * jump table jtbl_09C0F660_game_task (6 words).
 */
#include "unk_main.h"
#include "unk_quest.h"

/* func_09B51D70_game_task (game_task.ovl, ULES01213): resets the object
 * and its sub-block at 0x790; kind 0x4F scales the vector at 0x220 to 1.3,
 * otherwise a switch on 0x4AE picks the flag at 0x492 (a random draw
 * against a ratio of two values of D_08A62C7C for 0 and 1); then calls
 * virtual slot 0xF4. VObj is a placeholder class.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

struct Sub {
    char pad00[0xC];
    s16 hC;   /* 0xC */
    s16 hE;   /* 0xE */
    f32 f10;  /* 0x10 */
    s32 w14;  /* 0x14 */
    f32 f18;  /* 0x18 */
    char pad1C[0x43 - 0x1C];
    u8 b43;   /* 0x43 */
    char pad44[0x52 - 0x44];
    u8 b52;   /* 0x52 */
};

struct VObj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C();
    virtual void vfunc_70();
    virtual void vfunc_74();
    virtual void vfunc_78();
    virtual void vfunc_7C();
    virtual void vfunc_80();
    virtual void vfunc_84();
    virtual void vfunc_88();
    virtual void vfunc_8C();
    virtual void vfunc_90();
    virtual void vfunc_94();
    virtual void vfunc_98();
    virtual void vfunc_9C();
    virtual void vfunc_A0();
    virtual void vfunc_A4();
    virtual void vfunc_A8();
    virtual void vfunc_AC();
    virtual void vfunc_B0();
    virtual void vfunc_B4();
    virtual void vfunc_B8();
    virtual void vfunc_BC();
    virtual void vfunc_C0();
    virtual void vfunc_C4();
    virtual void vfunc_C8();
    virtual void vfunc_CC();
    virtual void vfunc_D0();
    virtual void vfunc_D4();
    virtual void vfunc_D8();
    virtual void vfunc_DC();
    virtual void vfunc_E0();
    virtual void vfunc_E4();
    virtual void vfunc_E8();
    virtual void vfunc_EC();
    virtual void vfunc_F0();
    virtual void vfunc_F4();

    char pad004[0x1E8 - 0x4];
    u8 b1E8;           /* 0x1E8 */
    char pad1E9[0x200 - 0x1E9];
    f32 f200;          /* 0x200 */
    char pad204[0x208 - 0x204];
    f32 f208;          /* 0x208 */
    char pad20C[0x220 - 0x20C];
    s32 w220;          /* 0x220 */
    s32 w224;          /* 0x224 */
    s32 w228;          /* 0x228 */
    char pad22C[0x270 - 0x22C];
    s32 w270;          /* 0x270 */
    char pad274[0x280 - 0x274];
    u8 b280;           /* 0x280 */
    char pad281[0x2E4 - 0x281];
    s16 h2E4;          /* 0x2E4 */
    char pad2E6[0x322 - 0x2E6];
    u16 h322;          /* 0x322 */
    char pad324[0x3D0 - 0x324];
    u8 b3D0;           /* 0x3D0 */
    char pad3D1[0x41E - 0x3D1];
    s16 h41E;          /* 0x41E */
    char pad420[0x492 - 0x420];
    u8 b492;           /* 0x492 */
    char pad493[0x4AE - 0x493];
    s16 h4AE;          /* 0x4AE */
    char pad4B0[0x4B6 - 0x4B0];
    u8 b4B6;           /* 0x4B6 */
    char pad4B7[0x790 - 0x4B7];
    Sub sub;           /* 0x790 */
};

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A631A0 *D_08A631A0;
extern s32 func_09AC9020_game_task(VObj *a0, s16 a1);
extern void func_09ACF500_game_task(VObj *p);
extern void func_09AC8EE0_game_task(VObj *o, s32 idx, s32 a2, s32 a3);
extern void func_09AC7668_game_task(VObj *p);
extern void func_09C64BD0(VObj *, s32);
extern s32 func_0886A35C(Unk08A62C7C *, s32);
extern u16 func_08872B2C(Unk08A62C7C *, u8);
extern u16 func_088900C4(Unk08A631A0 *, s32);
}

extern "C" void func_09B51D70_game_task(VObj *p) {
    Sub *sub;
    s16 v;
    f32 total;
    f32 ratio;
    u16 chance;

    p->b4B6 = 0;
    sub = &p->sub;
    func_09ACF500_game_task(p);
    func_09AC8EE0_game_task(p, 1, 0, 0);
    p->b280 = 0;
    v = func_09AC9020_game_task(p, 0);
    p->h2E4 = v;
    p->h41E = v;
    sub->hE = 0;
    sub->hC = 0;
    sub->f10 = p->f200;
    sub->w14 = 0;
    sub->f18 = p->f208;
    sub->b43 = 0;
    p->b3D0 = 0;
    if (p->b1E8 == 0x4F) {
        p->w270 = p->w220 = p->w224 = p->w228 = 0x3FA66666;
        func_09AC7668_game_task(p);
        sub->b52 = 1;
    } else {
        switch (p->h4AE) {
        case 1:
            func_09C64BD0(p, 3);
        case 0:
            total = func_0886A35C(D_08A62C7C, 1);
            ratio = 100.0f * func_0886A35C(D_08A62C7C, 0) / total;
            if (ratio < 0.0f) {
                ratio = 0.0f;
            } else if (ratio > 100.0f) {
                ratio = 100.0f;
            }
            if (ratio < 33.0f) {
                chance = 100;
            } else if (ratio < 66.0f) {
                chance = 70;
            } else {
                chance = 40;
            }
            if (func_08872B2C(D_08A62C7C, p->b1E8) >= 4) {
                chance += 20;
            }
            if (chance > 100) {
                chance = 100;
            }
            if (func_088900C4(D_08A631A0, 1) % 100 <= chance) {
                p->b492 = p->h322 & 1;
            } else {
                p->b492 = 2;
            }
            break;
        case 5:
            func_09C64BD0(p, 3);
        case 4:
            p->b492 = p->h322 & 1;
            break;
        case 3:
            func_09C64BD0(p, 4);
            p->w270 = p->w220 = p->w224 = p->w228 = 0x3FA66666;
            func_09AC7668_game_task(p);
            break;
        case 2:
            break;
        }
    }
    p->vfunc_F4();
}
