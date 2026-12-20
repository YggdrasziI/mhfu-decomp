/* unit_09B68FD0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B68FD0_game_task.
 * Owns a pointer to virtual member ({0, 0x24, 0} = &Obj::vfunc_24), 12 bytes of
 * .data at 0x09BFC970 (split as D_09BFC970 + D_09BFC978).
 */
typedef unsigned char u8;

struct Obj;
typedef void (Obj::*PMF)();

struct Obj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();

    char pad04[0x1D - 0x4];
    u8 f1D;
    char pad1E[0x78 - 0x1E];
    PMF pm;
};

extern "C" void func_09B68FD0_game_task(Obj *o) {
    o->f1D += 2;
    PMF pm = &Obj::vfunc_24;
    if (pm) {
        o->pm = pm;
    }
    o->vfunc_24();
}
