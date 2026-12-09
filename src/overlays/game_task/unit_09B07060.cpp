/* unit_09B07060: 0x09B07060-0x09B071D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B07060_game_task.
 */

/* func_09B07060_game_task (game_task.ovl, ULES01213): sets the float at
 * 0x4B0 from the kind at 0x1E8 (1.1, 1.0 or 1.2), runs the common setup
 * calls, resets the sub-block at 0x790 from 0x200-0x208 and 0x1F4, calls
 * virtual slot 0xF4, applies the table entry for kind 0x1E when 0x4AE is
 * 1, then stores 5 at 0x408. VObj is a placeholder class.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

struct Sub {
    char pad00[0x20];
    f32 f20;           /* 0x20 */
    f32 f24;           /* 0x24 */
    f32 f28;           /* 0x28 */
    char pad2C[0x6E - 0x2C];
    u8 b6E;            /* 0x6E */
    char pad6F[0x74 - 0x6F];
    s32 w74;           /* 0x74 */
    char pad78[0x82 - 0x78];
    u8 b82;            /* 0x82 */
};

struct Tbl {
    s16 h0;
    char pad02[0x1D0 - 0x2];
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
    char pad1E9[0x1F4 - 0x1E9];
    s32 w1F4;          /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    f32 f200;          /* 0x200 */
    f32 f204;          /* 0x204 */
    f32 f208;          /* 0x208 */
    char pad20C[0x280 - 0x20C];
    u8 b280;           /* 0x280 */
    char pad281[0x2E4 - 0x281];
    s16 h2E4;          /* 0x2E4 */
    char pad2E6[0x408 - 0x2E6];
    s32 w408;          /* 0x408 */
    char pad40C[0x41E - 0x40C];
    s16 h41E;          /* 0x41E */
    char pad420[0x492 - 0x420];
    s8 b492;           /* 0x492 */
    char pad493[0x4AE - 0x493];
    s16 h4AE;          /* 0x4AE */
    f32 f4B0;          /* 0x4B0 */
    u8 b4B4;           /* 0x4B4 */
    u8 b4B5;           /* 0x4B5 */
    u8 b4B6;           /* 0x4B6 */
    char pad4B7[0x790 - 0x4B7];
    Sub sub;           /* 0x790 */
};

extern "C" {
extern Tbl D_09BB8AF8_game_task[];
s32 func_09AC9020_game_task(VObj *a0, s32 a1);
void func_09ACF500_game_task(VObj *p);
void func_09ACD2B0_game_task(VObj *p);
void func_09AC8EE0_game_task(VObj *o, s32 idx, s32 a2, s32 a3);
void func_09AC92B0_game_task(VObj *o, s32 a, s32 b);
}

extern "C" void func_09B07060_game_task(VObj *p) {
    Sub *sub;
    s16 v;

    sub = &p->sub;
    switch (p->b1E8) {
    case 0xD:
        p->f4B0 = 1.2f;
        break;
    case 0x10:
    case 0x23:
        p->f4B0 = 1.0f;
        break;
    case 0x1E:
        p->f4B0 = 1.1f;
        break;
    }
    func_09AC8EE0_game_task(p, 1, 0, 0);
    p->b280 = 0;
    v = func_09AC9020_game_task(p, 0);
    p->h2E4 = v;
    p->h41E = v;
    p->b4B5 = 0;
    p->b4B6 = 1;
    sub->b6E = 0;
    sub->f20 = p->f200;
    sub->f24 = p->f204;
    sub->f28 = p->f208;
    sub->w74 = p->w1F4;
    p->vfunc_F4();
    func_09ACF500_game_task(p);
    sub->b82 = 0;
    switch (p->b492) {
    case 1:
        p->b4B4 = 5;
        func_09ACD2B0_game_task(p);
        break;
    }
    if (p->b1E8 == 0x1E && p->h4AE == 1) {
        func_09AC92B0_game_task(p, 1, D_09BB8AF8_game_task[p->b1E8].h0);
    }
    p->w408 = 5;
}
