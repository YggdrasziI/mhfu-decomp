/* unit_09B0F188: 0x09B0F188-0x09B0F2B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0F188_game_task.
 */

/* func_09B0F188_game_task (game_task.ovl, ULES01213): calls the common
 * reset, refreshes the halfwords at 0x2E4/0x41E, and for kinds 0x13 and 0x18
 * loads the three floats at 0x220 from the table D_09BDB678 indexed by 0x4AE;
 * then copies the position vector and calls virtual slot 0xF4. VObj is a
 * placeholder class.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

struct Sub {
    char pad00[0xC];
    s16 h0C;           /* 0x0C */
    s16 h0E;           /* 0x0E */
    char pad10[0x20 - 0x10];
    f32 f20;           /* 0x20 */
    s32 w24;           /* 0x24 */
    f32 f28;           /* 0x28 */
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
    f32 v200[3];       /* 0x200 */
    char pad20C[0x210 - 0x20C];
    f32 v210[3];       /* 0x210 */
    char pad21C[0x220 - 0x21C];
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
    char pad4B0[0x4B5 - 0x4B0];
    u8 b4B5;           /* 0x4B5 */
    u8 b4B6;           /* 0x4B6 */
    char pad4B7[0x790 - 0x4B7];
    Sub sub;           /* 0x790 */
};

extern "C" f32 D_09BDB678_game_task[];

extern "C" s32 func_09AC9020_game_task(VObj *a0, s32 a1);
extern "C" void func_09ACF500_game_task(VObj *p);
extern "C" void func_09AC7668_game_task(VObj *p);
extern "C" void func_09AC8EE0_game_task(VObj *o, s32 idx, s32 a2, s32 a3);
extern "C" void func_09ACD2B0_game_task(VObj *p);

extern "C" void func_09B0F188_game_task(VObj *p) {
    Sub *sub;
    s16 v;

    sub = &p->sub;
    func_09AC8EE0_game_task(p, 1, 0, 0);
    p->b280 = 0;
    v = func_09AC9020_game_task(p, p->h4AE);
    p->h2E4 = v;
    p->h41E = v;
    if ((s32)(p->b1E8 == 0x13) == 1 || (s32)(p->b1E8 == 0x18) == 1) {
        p->v220[0] = D_09BDB678_game_task[p->h4AE];
        p->v220[1] = D_09BDB678_game_task[p->h4AE];
        p->v220[2] = D_09BDB678_game_task[p->h4AE];
        p->f270 = p->v220[0];
        func_09AC7668_game_task(p);
        func_09ACD2B0_game_task(p);
    }
    p->b4B5 = 1;
    p->b4B6 = 0;
    sub->h0C = 0;
    sub->h0E = 0;
    sub->f20 = p->v200[0];
    sub->w24 = 0;
    sub->f28 = p->v200[2];
    p->v210[0] = p->v200[0];
    p->v210[1] = p->v200[1];
    p->v210[2] = p->v200[2];
    p->vfunc_F4();
    func_09ACF500_game_task(p);
}
