/* unit_09A90CF0: 0x09A90CF0-0x09A90D98, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A90CF0_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

/* VObj: placeholder class; the method at vtable offset 0x6C is called. */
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
    virtual void vfunc_6C(s32, s32, s32);
    char pad4[0x1E8 - 4];
    u8 b1E8;
    char pad1E9[0x410 - 0x1E9];
    u32 f410;
};

extern "C" {
extern s32 func_09AA5EB0_game_task(VObj *);
extern void func_09A8B478_game_task(VObj *);
void func_09A90CF0_game_task(VObj *arg0);
}

void func_09A90CF0_game_task(VObj *arg0)
{
    if (func_09AA5EB0_game_task(arg0) != 0) {
        func_09A8B478_game_task(arg0);
    }
    if ((s32)((arg0->f410 & 8) != 0) == 1) {
        if (arg0->b1E8 == 3) {
            return;
        }
        if (arg0->b1E8 == 9) {
            return;
        }
        arg0->vfunc_6C(0, 0x25, 4);
    } else {
        arg0->vfunc_6C(0, 0x25, 4);
    }
}
