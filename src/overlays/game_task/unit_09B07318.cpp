/* unit_09B07318: 0x09B07318-0x09B07430, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B07318_game_task.
 */

/* func_09B07318_game_task (game_task.ovl, ULES01213): resets the object
 * state, calls virtual slot 0x88 with (0, 12, 0), stores the result of
 * func_09AC9020_game_task at 0x2E4 and 0x41E, calls virtual slot 0xF4, and
 * when 0x492 is 1 sets 0x4B4 to 5 and calls virtual slot 0x88 with
 * (0, 10, 0); then copies the vector at sub + 0x20 to 0x200 and 0x210.
 * VObj is a placeholder class.
 */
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
    virtual void vfunc_88(s32 a, s32 b, s32 c);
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
    char pad20C[0x210 - 0x20C];
    f32 f210;          /* 0x210 */
    f32 f214;          /* 0x214 */
    f32 f218;          /* 0x218 */
    char pad21C[0x280 - 0x21C];
    u8 b280;           /* 0x280 */
    char pad281[0x2E4 - 0x281];
    s16 h2E4;          /* 0x2E4 */
    char pad2E6[0x41E - 0x2E6];
    s16 h41E;          /* 0x41E */
    char pad420[0x492 - 0x420];
    s8 b492;           /* 0x492 */
    char pad493[0x4B4 - 0x493];
    u8 b4B4;           /* 0x4B4 */
    u8 b4B5;           /* 0x4B5 */
    u8 b4B6;           /* 0x4B6 */
    char pad4B7[0x790 - 0x4B7];
    Sub sub;           /* 0x790 */
};

extern "C" {
void func_09AC6A60_game_task(VObj *p);
void func_09AC8EE0_game_task(VObj *o, s32 idx, s32 a2, s32 a3);
s32 func_09AC9020_game_task(VObj *a0, s32 a1);
void func_09ACF500_game_task(VObj *p);
void func_09ACD2B0_game_task(VObj *p);
}

extern "C" void func_09B07318_game_task(VObj *p) {
    Sub *sub;
    s16 v;

    sub = &p->sub;
    func_09AC6A60_game_task(p);
    func_09AC8EE0_game_task(p, 1, 0, 0);
    p->b280 = 0;
    p->vfunc_88(0, 12, 0);
    v = func_09AC9020_game_task(p, 0);
    p->h2E4 = v;
    p->h41E = v;
    p->b4B6 = 0;
    sub->b6E = 0;
    p->vfunc_F4();
    func_09ACF500_game_task(p);
    sub->b82 = 0;
    switch (p->b492) {
    case 1:
        p->b4B4 = 5;
        func_09ACD2B0_game_task(p);
        p->vfunc_88(0, 10, 0);
        break;
    }
    p->f200 = sub->f20;
    p->f204 = sub->f24;
    p->f208 = sub->f28;
    p->f210 = p->f200;
    p->f214 = p->f204;
    p->f218 = p->f208;
    p->w1F4 = sub->w74;
    p->b4B5 = 0;
}
