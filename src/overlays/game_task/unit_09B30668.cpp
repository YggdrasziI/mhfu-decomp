/* unit_09B30668: 0x09B30668-0x09B306D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B30668_game_task.
 */

/* func_09B30668_game_task: calls func_09C57BA0 with kind 0 when the virtual
 * method at vtable +0x54 returns true, else kind 3; then calls
 * func_09AAEBA0_game_task when the byte at +0x1E8 is 0x59. Names and
 * structures are hypotheses read from the code.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;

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
    virtual bool vfunc_54();
};

extern "C" void func_09C57BA0(char *, s32);
extern "C" void func_09AAEBA0_game_task(char *arg0);

extern "C" void func_09B30668_game_task(VObj *self) {
    char *p = (char *)self;

    if (self->vfunc_54() == 0) {
        func_09C57BA0(p, 3);
    } else {
        func_09C57BA0(p, 0);
    }
    if (*(u8 *)(p + 0x1E8) == 0x59) {
        func_09AAEBA0_game_task(p);
    }
}
