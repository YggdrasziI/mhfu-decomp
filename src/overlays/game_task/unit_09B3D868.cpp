/* unit_09B3D868: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B3D868_game_task.
 */

/* func_09B3D868_game_task: six-step sequence on p[0x1D5] (jump table
 * jtbl_09C0EE58_game_task, 6 words), countdown at +0x414, fade of the byte at
 * +0x230 (255 * t / 150). VObj is a placeholder class. Names are hypotheses.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef signed char s8;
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
    virtual u8 vfunc_54();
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
extern "C" void func_09ABAEF0_game_task(char *p);
extern "C" void func_09AC5228_game_task(char *o, s32 idx, s32 a2, s32 a3);
extern "C" void func_0886AB7C(char *arg0, char *arg1);
extern "C" void func_09AD87E8_game_task(char *p);
extern "C" s32 func_08864348(float, char *, s32);
extern "C" s32 func_09AC93D8_game_task(char *p);
extern "C" s32 func_09AC9558_game_task(char *p);
extern "C" s32 func_0886A3AC(char *arg0, char *arg1);
extern "C" void func_09AC9608_game_task(char *p);

extern "C" void func_09B3D868_game_task(char *p) {
    u8 st;

    st = *(u8 *)(p + 0x1D5);
    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(u8 *)(p + 0x280) = 0;
        *(u8 *)(p + 0x613) = 1;
        *(s16 *)(p + 0x2BA) = 5;
        *(u8 *)(p + 0x5F7) = 0;
        func_09ABAEF0_game_task(p);
        func_09AC5228_game_task(p, 0x16, 0, 0);
        func_0886AB7C(D_08A62C7C, p);
        func_09AD87E8_game_task(p);
        *(u8 *)(p + 0x523) = 1;
        break;
    case 1:
        if (*(s8 *)(p + 0xBE) != 0) {
            *(u8 *)(p + 0x613) = 1;
            *(s16 *)(p + 0x2BA) = 5;
        }
        if (func_08864348(14.0f, p + 0x80, 0) != 0) {
            *(u8 *)(p + 0x280) = 0;
            func_09AC5228_game_task(p, 0x4B, 0, 0);
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = st + 1;
            func_09AC93D8_game_task(p);
            *(u32 *)(p + 0x410) &= ~1;
            if (((VObj *)p)->vfunc_54() == 1) {
                *(s32 *)(p + 0x414) = 0x546;
            } else {
                *(s32 *)(p + 0x414) = 0x708;
            }
        }
        break;
    case 3:
        func_09AC9558_game_task(p);
        if (((VObj *)p)->vfunc_54() != 0 || func_0886A3AC(D_08A62C7C, p) != 0) {
            if (--*(s32 *)(p + 0x414) <= 0) {
                *(u8 *)(p + 0x1D5) += 1;
                func_09AC9608_game_task(p);
                *(s32 *)(p + 0x414) = 0x96;
            }
        }
        break;
    case 4:
        if (*(s32 *)(p + 0x414) > 0) {
            *(s32 *)(p + 0x414) -= 1;
        }
        if (*(s32 *)(p + 0x414) <= 0) {
            *(u32 *)(p + 0x638) &= ~0x8000;
            *(u8 *)(p + 0x230) = 0;
            *(u8 *)(p + 0x1D5) += 1;
        } else {
            *(u8 *)(p + 0x230) = (u32)(255.0f * ((f32)*(s32 *)(p + 0x414) / 150.0f));
        }
        break;
    case 5:
        if (*(u8 *)(p + 0x6DB) != 0) {
            ((VObj *)p)->vfunc_88(5, 4, 4);
        }
        break;
    }
}
