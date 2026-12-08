/* unit_09AF4288: 0x09AF4288-0x09AF42F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF4288_game_task.
 */

/* func_09AF4288_game_task (game_task.ovl, ULES01213): sets 0x4B0 to 1.0
 * and 0x4B5 to 1, calls virtual slot 0x88 with (1, 0, 0), restores the
 * halfword at 0x7DE into the sub-object at 0x790, then copies the bytes
 * 0x298/0x299 to 0x460/0x461. VObj is a placeholder class.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

struct Sub {
    char pad00[0x4E];
    u16 h4E;           /* 0x4E */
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
    virtual void vfunc_88(s32 a1, s32 a2, s32 a3);
    char pad004[0x298 - 0x4];
    u8 b298;           /* 0x298 */
    u8 b299;           /* 0x299 */
    char pad29A[0x460 - 0x29A];
    u8 b460;           /* 0x460 */
    u8 b461;           /* 0x461 */
    char pad462[0x4B0 - 0x462];
    f32 f4B0;          /* 0x4B0 */
    char pad4B4[0x4B5 - 0x4B4];
    u8 b4B5;           /* 0x4B5 */
    char pad4B6[0x790 - 0x4B6];
    Sub sub;           /* 0x790 */
};

extern "C" void func_09AF4288_game_task(VObj *p) {
    Sub *sub;
    u16 v;

    p->f4B0 = 1.0f;
    p->b4B5 = 1;
    sub = &p->sub;
    v = sub->h4E;
    p->vfunc_88(0, 1, 0);
    sub->h4E = v;
    p->b460 = p->b298;
    p->b461 = p->b299;
}
