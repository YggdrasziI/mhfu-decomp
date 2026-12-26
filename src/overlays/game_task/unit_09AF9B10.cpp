/* unit_09AF9B10: 0x09AF9B10-0x09AF9C60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF9B10_game_task.
 */
#include "unk_sound.h"

/* func_09AF9B10_game_task (game_task.ovl, ULES01213): resets the halfwords
 * at 0x35E/0x2BA (99) and 0x46C/0x7D0/0x7D2, calls func_09AC8630_game_task,
 * calls func_09AC5228_game_task with 2 (state 0) or 1 (states 1 and 2),
 * copies the vector at 0x200 to 0x2D0 and to the sub-block at 0x7A0, sets
 * scales and flags, calls virtual slot 0xF4 and stores the result of
 * func_0888080C at 0x40C. VObj is a placeholder class.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned short u16;
typedef float f32;

struct Sub {
    char pad00[0x10];
    f32 f10;   /* 0x10 */
    f32 f14;   /* 0x14 */
    f32 f18;   /* 0x18 */
    char pad1C[0x20 - 0x1C];
    s16 h20;   /* 0x20 */
    char pad22[0x24 - 0x22];
    u8 b24;    /* 0x24 */
    char pad25;
    u8 b26;    /* 0x26 */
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
    char pad004[0x1F4 - 0x4];
    s32 w1F4;          /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    f32 f200;          /* 0x200 */
    f32 f204;          /* 0x204 */
    f32 f208;          /* 0x208 */
    char pad20C[0x220 - 0x20C];
    f32 v220[3];       /* 0x220 */
    char pad22C[0x280 - 0x22C];
    u8 b280;           /* 0x280 */
    char pad281[0x29A - 0x281];
    u16 h29A;          /* 0x29A */
    char pad29C[0x2BA - 0x29C];
    s16 h2BA;          /* 0x2BA */
    char pad2BC[0x2D0 - 0x2BC];
    f32 f2D0;          /* 0x2D0 */
    f32 f2D4;          /* 0x2D4 */
    f32 f2D8;          /* 0x2D8 */
    char pad2DC[0x2E4 - 0x2DC];
    s16 h2E4;          /* 0x2E4 */
    char pad2E6[0x320 - 0x2E6];
    s16 h320;          /* 0x320 */
    char pad322[0x35E - 0x322];
    s16 h35E;          /* 0x35E */
    char pad360[0x40C - 0x360];
    s32 w40C;          /* 0x40C */
    char pad410[0x414 - 0x410];
    s32 w414;          /* 0x414 */
    char pad418[0x41E - 0x418];
    s16 h41E;          /* 0x41E */
    char pad420[0x46C - 0x420];
    u16 h46C;          /* 0x46C */
    char pad46E[0x4B5 - 0x46E];
    u8 b4B5;           /* 0x4B5 */
    u8 b4B6;           /* 0x4B6 */
    char pad4B7[0x790 - 0x4B7];
    u8 b790;           /* 0x790 */
    char pad791[0x7A0 - 0x791];
    Sub sub;           /* 0x7A0 */
    char pad7C8[0x7D0 - 0x7C8];
    s16 h7D0;          /* 0x7D0 */
    s16 h7D2;          /* 0x7D2 */
};

extern Unk08A62D8C *D_08A62D8C;
extern "C" s32 func_0888080C(Unk08A62D8C *arg0, u16 arg1, s32 arg2);
extern "C" void func_09AC5228_game_task(VObj *o, s32 idx, s32 a2, s32 a3);
extern "C" void func_09AC8630_game_task(VObj *p, u16 a, u16 b);

extern "C" void func_09AF9B10_game_task(VObj *p) {
    Sub *sub;

    p->h35E = 99;
    p->h2BA = 99;
    p->h46C = 0;
    p->h7D0 = 0;
    p->h7D2 = 0;
    sub = &p->sub;
    func_09AC8630_game_task(p, 0, 0);
    switch (p->h46C) {
    case 0:
        func_09AC5228_game_task(p, 2, 0, 0);
        break;
    case 1:
    case 2:
        func_09AC5228_game_task(p, 1, 0, 0);
        break;
    }
    p->f2D0 = p->f200;
    p->f2D4 = p->f204;
    p->f2D8 = p->f208;
    p->h320 = p->w1F4;
    p->b280 = 0;
    p->w414 = 0;
    p->h2E4 = 200;
    p->h41E = 200;
    p->v220[0] = 1.0f;
    p->v220[1] = 1.0f;
    p->v220[2] = 1.0f;
    p->b4B5 = 0;
    p->b4B6 = 1;
    sub->f10 = p->f200;
    sub->f14 = p->f204;
    sub->f18 = p->f208;
    sub->h20 = p->w1F4;
    sub->b24 = 0;
    sub->b26 = 0;
    p->vfunc_F4();
    p->w40C = func_0888080C(D_08A62D8C, p->h29A, 1);
    p->b790 = 1;
}
