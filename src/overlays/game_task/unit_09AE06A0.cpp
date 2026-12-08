/* unit_09AE06A0: 0x09AE06A0-0x09AE0830, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE06A0_game_task.
 */

/* func_09AE06A0_game_task (game_task.ovl, ULES01213): sets the flag at
 * 0x4B6, runs the common setup calls, refreshes the halfwords at 0x2E4/0x41E
 * from 0x1E8/0x4AE (filling the vector at 0x220 and 0x270 with 2.7 for
 * kinds 1, 3 and 5), resets the sub-block at 0x790 and calls virtual slot
 * 0xF4. VObj is a placeholder class.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

struct Sub {
    f32 f0;    /* 0x00 */
    s32 w4;    /* 0x04 */
    f32 f8;    /* 0x08 */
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
    char pad004[0x1E8 - 0x4];
    u8 b1E8;           /* 0x1E8 */
    char pad1E9[0x200 - 0x1E9];
    f32 f200;          /* 0x200 */
    char pad204[0x208 - 0x204];
    f32 f208;          /* 0x208 */
    char pad20C[0x220 - 0x20C];
    f32 v220[3];       /* 0x220 */
    char pad22C[0x270 - 0x22C];
    f32 f270;          /* 0x270 */
    char pad274[0x280 - 0x274];
    u8 b280;           /* 0x280 */
    char pad281[0x2E4 - 0x281];
    s16 h2E4;          /* 0x2E4 */
    char pad2E6[0x41E - 0x2E6];
    s16 h41E;          /* 0x41E */
    char pad420[0x4AE - 0x420];
    s16 h4AE;          /* 0x4AE */
    char pad4B0[0x4B6 - 0x4B0];
    u8 b4B6;           /* 0x4B6 */
    char pad4B7[0x790 - 0x4B7];
    Sub sub;           /* 0x790 */
};

extern "C" void func_09ACF500_game_task(VObj *p);
extern "C" void func_09AC5228_game_task(VObj *o, s32 idx, s32 a2, s32 a3);
extern "C" void func_09AC8630_game_task(VObj *p, s32 a, s32 b);
extern "C" s32 func_09AC9020_game_task(VObj *a0, s32 a1);
extern "C" void func_09ACD2B0_game_task(VObj *p);
extern "C" void func_09AC7668_game_task(VObj *p);

extern "C" void func_09AE06A0_game_task(VObj *p) {
    Sub *sub;
    s16 v;

    p->b4B6 = 1;
    sub = &p->sub;
    func_09ACF500_game_task(p);
    func_09AC5228_game_task(p, 1, 0, 0);
    p->b280 = 0;
    func_09AC8630_game_task(p, 0, 1);
    if (p->b1E8 == 4) {
        v = func_09AC9020_game_task(p, 0);
        p->h2E4 = v;
        p->h41E = v;
    } else {
        switch (p->h4AE) {
        case 1:
        case 3:
        case 5:
            p->v220[0] = 2.7f;
            p->v220[1] = 2.7f;
            p->v220[2] = 2.7f;
            p->f270 = 2.7f;
            break;
        }
        func_09ACD2B0_game_task(p);
        if (p->h4AE < 4) {
            v = func_09AC9020_game_task(p, p->h4AE);
            p->h2E4 = v;
            p->h41E = v;
        } else {
            v = func_09AC9020_game_task(p, 0);
            p->h2E4 = v;
            p->h41E = v;
        }
        switch (p->h4AE) {
        case 4:
            v = func_09AC9020_game_task(p, 0);
            p->h2E4 = v;
            p->h41E = v;
            break;
        case 5:
            v = func_09AC9020_game_task(p, 1);
            p->h2E4 = v;
            p->h41E = v;
            break;
        }
    }
    func_09AC7668_game_task(p);
    sub->h1C = 0;
    sub->h1E = 0;
    sub->f0 = p->f200;
    sub->w4 = 0;
    sub->f8 = p->f208;
    p->vfunc_F4();
}
