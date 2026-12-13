/* unit_09B5D668: 0x09B5D668-0x09B5D6A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5D668_game_task.
 */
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
    virtual void vfunc_88(s32, s32, s32);
};

extern "C" void func_09B5D5D8_game_task(VObj *o);

/* func_09B5D668_game_task: calls func_09B5D5D8_game_task on o, then the
 * virtual at vtable +0x88 with (0, 1, 0).
 */
extern "C" void func_09B5D668_game_task(VObj *o) {
    func_09B5D5D8_game_task(o);
    o->vfunc_88(0, 1, 0);
}
