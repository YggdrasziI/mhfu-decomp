/* unit_09B0F2B8: 0x09B0F2B8-0x09B0F368, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0F2B8_game_task.
 */

/* func_09B0F2B8_game_task (game_task.ovl, ULES01213): calls
 * func_09B0F188_game_task, then, for kind 0x50 at 0x1E8 with a non-zero
 * byte at 0x492, clears 0x4B5, sets 0x523 to 1 and 0x280 to 2 and calls
 * virtual slot 0x88 with (2, 0xE, 0); otherwise calls slot 0x88 with
 * (0, 1, 0). VObj is a placeholder class.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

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
    char pad004[0x1E8 - 0x4];
    u8 b1E8;           /* 0x1E8 */
    char pad1E9[0x280 - 0x1E9];
    u8 b280;           /* 0x280 */
    char pad281[0x492 - 0x281];
    s8 b492;           /* 0x492 */
    char pad493[0x4B5 - 0x493];
    u8 b4B5;           /* 0x4B5 */
    char pad4B6[0x523 - 0x4B6];
    u8 b523;           /* 0x523 */
};

extern "C" {
void func_09B0F188_game_task(VObj *p);
}

extern "C" void func_09B0F2B8_game_task(VObj *p) {
    func_09B0F188_game_task(p);
    if (p->b1E8 == 0x50) {
        if (p->b492 == 0) {
            p->vfunc_88(0, 1, 0);
            return;
        }
        p->b4B5 = 0;
        p->b523 = 1;
        p->b280 = 2;
        p->vfunc_88(2, 0xE, 0);
    } else {
        p->vfunc_88(0, 1, 0);
    }
}
