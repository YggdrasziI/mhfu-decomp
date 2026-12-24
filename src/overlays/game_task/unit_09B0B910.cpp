/* unit_09B0B910: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B0B910_game_task.
 */

/* func_09B0B910_game_task: two-step sequence on p[0x1D5]; step 0 sets up
 * the record at q (+0x30..+0x38, angle from +0x1F4) and a 40-frame countdown
 * at +0x414; step 1 fades the byte at +0x230 (255 * t / 40) and, when the
 * countdown ends, calls the virtual function at vtable offset 0x88.
 * VObj is a placeholder class. Names are hypotheses.
 */
typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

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
    virtual void vfunc_88(s32, s32, s32);
};

extern "C" char *D_08A62C7C;
extern "C" s32 func_09AC92B0_game_task(char *p, u8 mode, s16 t);
extern "C" void func_0886AB7C(char *arg0, char *arg1);
extern "C" void func_09AC5228_game_task(char *o, s32 idx, s32 a2, s32 a3);
extern "C" void func_08865E40(char *p);
extern "C" void func_09AC8DE0_game_task(char *p, s32 *q);

extern "C" void func_09B0B910_game_task(char *p, char *q) {
    u8 st;

    *(u8 *)(p + 0x575) = 2;
    func_09AC92B0_game_task(p, 0, 0);
    st = *(u8 *)(p + 0x1D5);
    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(u8 *)(q + 0x82) = 1;
        func_0886AB7C(D_08A62C7C, p);
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228_game_task(p, 0x2D, 0, 0);
        *(u8 *)(p + 0x276) = 1;
        *(s32 *)(q + 0x30) = 0;
        *(s32 *)(q + 0x34) = (u16)(*(s32 *)(p + 0x1F4) - 0x4000);
        *(s32 *)(q + 0x38) = 0;
        func_08865E40(p);
        *(s32 *)(p + 0x244) = 0x41BACCCD; /* 23.35f */
        *(s32 *)(p + 0x248) = 0xC1D80000; /* -27.0f */
        *(s32 *)(p + 0x254) = 0xC0000000; /* -2.0f */
        *(s32 *)(p + 0x414) = 0x28;
        break;
    case 1:
        func_09AC8DE0_game_task(p, (s32 *)(q + 0x30));
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x230) = 0;
            *(u32 *)(p + 0x638) &= ~0x8000;
            *(u8 *)(p + 0x1D5) += 1;
            ((VObj *)p)->vfunc_88(5, 4, 4);
        } else {
            *(u8 *)(p + 0x230) = (u32)(255.0f * ((f32)*(s32 *)(p + 0x414) / 40.0f));
        }
        break;
    }
}
