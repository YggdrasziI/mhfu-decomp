/* unit_09B4E600: 0x09B4E600-0x09B4E6A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4E600_game_task.
 */

/* func_09B4E600_game_task (game_task.ovl, ULES01213): runs the common
 * updates, refreshes the halfwords at 0x2E4/0x41E, resets a few fields of
 * the object and of its sub-block at 0x790, then calls virtual slot 0xF4
 * and two more updates. VObj is a placeholder class.
 */
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

struct Sub {
    char pad00[0x1C];
    f32 f1C;  /* 0x1C */
    char pad20[0x38 - 0x20];
    s16 h38;  /* 0x38 */
    u8 b3A;   /* 0x3A */
    u8 b3B;   /* 0x3B */
    u8 b3C;   /* 0x3C */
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
    char pad004[0x270 - 0x4];
    f32 f270;          /* 0x270 */
    char pad274[0x2E4 - 0x274];
    s16 h2E4;          /* 0x2E4 */
    char pad2E6[0x41E - 0x2E6];
    s16 h41E;          /* 0x41E */
    char pad420[0x4B5 - 0x420];
    u8 b4B5;           /* 0x4B5 */
    u8 b4B6;           /* 0x4B6 */
    char pad4B7[0x790 - 0x4B7];
    Sub sub;           /* 0x790 */
};

extern "C" s32 func_09AC9020_game_task(VObj *a0, s16 a1);
extern "C" void func_09ACF500_game_task(VObj *p);
extern "C" void func_09AC8EE0_game_task(VObj *o, s32 idx, s32 a2, s32 a3);
extern "C" void func_08865E40(VObj *o);
extern "C" void func_09B4E090_game_task(VObj *p);

extern "C" void func_09B4E600_game_task(VObj *p) {
    Sub *sub;
    s16 v;

    sub = &p->sub;
    func_09AC8EE0_game_task(p, 1, 0, 0);
    func_08865E40(p);
    v = func_09AC9020_game_task(p, 0);
    p->h2E4 = v;
    p->h41E = v;
    sub->f1C = p->f270;
    p->b4B5 = 1;
    p->b4B6 = 0;
    sub->b3B = 0;
    sub->b3C = 0;
    sub->b3A = 0;
    sub->h38 = 0;
    p->vfunc_F4();
    func_09B4E090_game_task(p);
    func_09ACF500_game_task(p);
}
