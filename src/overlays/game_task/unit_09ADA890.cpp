/* unit_09ADA890: 0x09ADA890-0x09ADA9E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADA890_game_task.
 */

/* func_09ADA890_game_task (game_task.ovl, ULES01213): resets a few fields,
 * refreshes the halfwords at 0x2E4/0x41E, and for kinds 3 and 0x45 copies
 * 0x4AE into the flag at 0x418 (scaling the vector at 0x220 by 0.85 when
 * set); then calls the common updates and virtual slot 0xF4. VObj is a
 * placeholder class.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

struct Sub {
    char pad00[0x25];
    u8 b25; /* 0x25 */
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
    char pad1E9[0x220 - 0x1E9];
    f32 v220[3];       /* 0x220 */
    char pad22C[0x270 - 0x22C];
    f32 f270;          /* 0x270 */
    char pad274[0x280 - 0x274];
    u8 b280;           /* 0x280 */
    char pad281[0x2E4 - 0x281];
    s16 h2E4;          /* 0x2E4 */
    char pad2E6[0x2FF - 0x2E6];
    u8 b2FF[2];        /* 0x2FF */
    char pad301[0x418 - 0x301];
    u8 b418;           /* 0x418 */
    char pad419[0x41E - 0x419];
    s16 h41E;          /* 0x41E */
    char pad420[0x492 - 0x420];
    s8 b492;           /* 0x492 */
    char pad493[0x4AE - 0x493];
    s16 h4AE;          /* 0x4AE */
    f32 f4B0;          /* 0x4B0 */
    char pad4B4[0x4B6 - 0x4B4];
    u8 b4B6;           /* 0x4B6 */
    char pad4B7[0x790 - 0x4B7];
    Sub sub;           /* 0x790 */
};

extern "C" s32 func_09AC9020_game_task(VObj *a0, s32 a1);
extern "C" void func_09ACF500_game_task(VObj *p);
extern "C" void func_09AC7668_game_task(VObj *p);
extern "C" void func_09AC8EE0_game_task(VObj *o, s32 idx, s32 a2, s32 a3);
extern "C" void func_09AC5520_game_task(VObj *self, s32 id, s32 a2, s32 a3, s32 i);

extern "C" void func_09ADA890_game_task(VObj *p) {
    Sub *sub;
    s16 v;

    p->b4B6 = 0;
    p->b280 = 0;
    p->f4B0 = 1.0f;
    sub = &p->sub;
    v = func_09AC9020_game_task(p, 0);
    p->h2E4 = v;
    p->h41E = v;
    if (p->b1E8 == 3 || p->b1E8 == 0x45) {
        func_09ACF500_game_task(p);
        p->b418 = p->h4AE;
        if (p->b418 != 0) {
            v = func_09AC9020_game_task(p, 1);
            p->h2E4 = v;
            p->h41E = v;
            p->v220[0] *= 0.85f;
            p->v220[1] *= 0.85f;
            p->v220[2] *= 0.85f;
        }
        p->f270 = p->v220[0];
        p->b2FF[(u8)!(p->b418 != 0)] = 0;
    }
    func_09AC7668_game_task(p);
    func_09AC8EE0_game_task(p, 1, 0, 0);
    if (p->b418 != 0) {
        func_09AC5520_game_task(p, 0x4B1, 0, 0, 1);
    }
    p->vfunc_F4();
    if (p->b492 != 1) {
        sub->b25 = 0;
    } else {
        sub->b25 = 1;
    }
}
