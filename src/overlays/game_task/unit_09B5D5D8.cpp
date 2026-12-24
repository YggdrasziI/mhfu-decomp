/* unit_09B5D5D8: 0x09B5D5D8-0x09B5D668, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5D5D8_game_task.
 */

/* func_09B5D5D8_game_task (game_task.ovl, ULES01213): runs the common
 * update with index 1, clears 0x280, refreshes the halfwords at 0x2E4/0x41E
 * from 0x4AE, resets the flags at 0x4B5/0x4B6 and the sub-object at 0x790
 * (copying x/z from 0x200/0x208), then calls virtual slot 0xF4. VObj is a
 * placeholder class.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

struct Sub {
    f32 x;     /* 0x00 */
    s32 y;     /* 0x04 */
    f32 z;     /* 0x08 */
    char pad0C[0x1C - 0xC];
    s16 h1C;   /* 0x1C */
    s16 h1E;   /* 0x1E */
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
    char pad004[0x200 - 0x4];
    f32 f200;          /* 0x200 */
    char pad204[0x208 - 0x204];
    f32 f208;          /* 0x208 */
    char pad20C[0x280 - 0x20C];
    u8 b280;           /* 0x280 */
    char pad281[0x2E4 - 0x281];
    s16 h2E4;          /* 0x2E4 */
    char pad2E6[0x41E - 0x2E6];
    s16 h41E;          /* 0x41E */
    char pad420[0x4AE - 0x420];
    s16 h4AE;          /* 0x4AE */
    char pad4B0[0x4B5 - 0x4B0];
    u8 b4B5;           /* 0x4B5 */
    u8 b4B6;           /* 0x4B6 */
    char pad4B7[0x790 - 0x4B7];
    Sub sub;           /* 0x790 */
};

extern "C" s32 func_09AC9020_game_task(VObj *a0, s16 a1);
extern "C" void func_09AC8EE0_game_task(VObj *o, s32 idx, s32 a2, s32 a3);

extern "C" void func_09B5D5D8_game_task(VObj *p) {
    Sub *sub;
    s16 v;

    sub = &p->sub;
    func_09AC8EE0_game_task(p, 1, 0, 0);
    p->b280 = 0;
    v = func_09AC9020_game_task(p, p->h4AE);
    p->h2E4 = v;
    p->h41E = v;
    p->b4B5 = 1;
    p->b4B6 = 0;
    sub->h1C = 0;
    sub->h1E = 0;
    sub->x = p->f200;
    sub->y = 0;
    sub->z = p->f208;
    p->vfunc_F4();
}
