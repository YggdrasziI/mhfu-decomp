/* unit_09AF3CB0: 0x09AF3CB0-0x09AF3DC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF3CB0_game_task.
 */

/* func_09AF3CB0_game_task (game_task.ovl, ULES01213): resets a few fields
 * and the sub-object at 0x790, sets the vector at 0x220 to 10.0 when bit
 * 0x80 of 0x4AE is set, applies the table entry for the kind at 0x1E8 when
 * 0x492 is 1, then calls virtual slot 0xF4. VObj is a placeholder class.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

struct Sub {
    char pad00[0x10];
    f32 f10;           /* 0x10 */
    s32 w14;           /* 0x14 */
    f32 f18;           /* 0x18 */
    char pad1C[0x4C - 0x1C];
    s16 h4C;           /* 0x4C */
    s16 h4E;           /* 0x4E */
    char pad50[0x56 - 0x50];
    s16 h56;           /* 0x56 */
    char pad58[0x5B - 0x58];
    u8 b5B;            /* 0x5B */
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
    char pad1E9[0x200 - 0x1E9];
    f32 f200;          /* 0x200 */
    f32 f204;          /* 0x204 */
    f32 f208;          /* 0x208 */
    char pad20C[0x220 - 0x20C];
    f32 v220[3];       /* 0x220 */
    char pad22C[0x270 - 0x22C];
    f32 f270;          /* 0x270 */
    char pad274[0x280 - 0x274];
    u8 b280;           /* 0x280 */
    char pad281[0x2E4 - 0x281];
    s16 h2E4;          /* 0x2E4 */
    char pad2E6[0x3D0 - 0x2E6];
    u8 b3D0;           /* 0x3D0 */
    char pad3D1[0x41E - 0x3D1];
    s16 h41E;          /* 0x41E */
    char pad420[0x492 - 0x420];
    s8 b492;           /* 0x492 */
    char pad493[0x4AE - 0x493];
    s16 h4AE;          /* 0x4AE */
    char pad4B0[0x4B6 - 0x4B0];
    u8 b4B6;           /* 0x4B6 */
    char pad4B7[0x790 - 0x4B7];
    Sub sub;           /* 0x790 */
};

extern "C" {
extern Tbl D_09BB8AF8_game_task[];
s32 func_09AC9020_game_task(VObj *a0, s32 a1);
void func_09ACF500_game_task(VObj *p);
void func_09AC7668_game_task(VObj *p);
void func_09AC8EE0_game_task(VObj *o, s32 idx, s32 a2, s32 a3);
void func_09AC92B0_game_task(VObj *o, s32 a, s32 b);
}

extern "C" void func_09AF3CB0_game_task(VObj *p) {
    Sub *sub;
    s16 v;

    p->b4B6 = 0;
    sub = &p->sub;
    func_09ACF500_game_task(p);
    func_09AC8EE0_game_task(p, 1, 0, 0);
    p->b280 = 0;
    v = func_09AC9020_game_task(p, 0);
    p->h2E4 = v;
    p->h41E = v;
    sub->h4E = 0;
    sub->h4C = 0;
    sub->f10 = p->f200;
    sub->w14 = 0;
    sub->f18 = p->f208;
    sub->b5B = 0;
    sub->h56 = -1;
    p->b3D0 = 0;
    if (p->h4AE & 0x80) {
        p->v220[2] = 10.0f;
        p->v220[1] = 10.0f;
        p->v220[0] = 10.0f;
        p->f270 = 10.0f;
        func_09AC7668_game_task(p);
    }
    switch (p->b492) {
    case 1:
        p->b492 = 0;
        func_09AC92B0_game_task(p, 1, D_09BB8AF8_game_task[p->b1E8].h0);
        break;
    }
    p->vfunc_F4();
}
