/* unit_09B1CB38: 0x09B1CB38-0x09B1CC70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1CB38_game_task.
 */

/* func_09B1CB38_game_task (game_task.ovl, ULES01213): sets 0x4B6/0x4B4,
 * clears bit 0 of 0x410, runs the common setup calls, then initialises
 * timers, floats and flags from the entry of D_09BE6AC8_game_task indexed
 * by 0x4AE, and calls virtual slot 0xF4. VObj is a placeholder class.
 */
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

struct Sub {
    char pad00[0x4];
    s16 h4;            /* 0x4 */
};

struct Ent {
    s16 h0;            /* 0x0 */
    s16 h2;            /* 0x2 */
    f32 f4;            /* 0x4 */
    char pad08[0xC - 0x8];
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
    char pad004[0x220 - 0x4];
    f32 f220;          /* 0x220 */
    f32 f224;          /* 0x224 */
    f32 f228;          /* 0x228 */
    char pad22C[0x270 - 0x22C];
    f32 f270;          /* 0x270 */
    char pad274[0x280 - 0x274];
    u8 b280;           /* 0x280 */
    char pad281[0x2E4 - 0x281];
    s16 h2E4;          /* 0x2E4 */
    char pad2E6[0x2FF - 0x2E6];
    u8 b2FF[5];        /* 0x2FF */
    char pad304[0x410 - 0x304];
    s32 w410;          /* 0x410 */
    char pad414[0x41E - 0x414];
    s16 h41E;          /* 0x41E */
    char pad420[0x481 - 0x420];
    u8 b481;           /* 0x481 */
    char pad482[0x4AE - 0x482];
    s16 h4AE;          /* 0x4AE */
    char pad4B0[0x4B4 - 0x4B0];
    u8 b4B4;           /* 0x4B4 */
    u8 b4B5;           /* 0x4B5 */
    u8 b4B6;           /* 0x4B6 */
    char pad4B7[0x790 - 0x4B7];
    Sub sub;           /* 0x790 */
};

extern "C" {
extern Ent D_09BE6AC8_game_task[];
void func_09ACF500_game_task(VObj *p);
void func_09AC8EE0_game_task(VObj *o, s32 idx, s32 a2, s32 a3);
void func_09AC8630_game_task(VObj *p, s32 a, s32 b);
void func_09AC7668_game_task(VObj *p);
}

extern "C" void func_09B1CB38_game_task(VObj *p) {
    Sub *sub;
    Ent *e;

    sub = &p->sub;
    e = &D_09BE6AC8_game_task[p->h4AE];
    p->b4B6 = 2;
    p->b4B4 = 5;
    p->w410 &= ~1;
    func_09ACF500_game_task(p);
    func_09AC8EE0_game_task(p, 1, 0, 0);
    p->b280 = 2;
    func_09AC8630_game_task(p, 0, 1);
    if (e->h2 <= 0) {
        sub->h4 = 1;
        p->h41E = p->h2E4 = 4000;
    } else {
        sub->h4 = 0;
        p->h41E = p->h2E4 = e->h2;
    }
    p->f270 = p->f220 = p->f224 = p->f228 = e->f4;
    func_09AC7668_game_task(p);
    p->b2FF[0] = 0;
    p->b2FF[1] = 0;
    p->b2FF[2] = 0;
    p->b2FF[3] = 0;
    p->b2FF[4] = 0;
    p->b2FF[e->h0] = 1;
    if (p->h4AE == 7) {
        p->b481 = 1;
    } else {
        p->b481 = 0;
    }
    p->vfunc_F4();
}
