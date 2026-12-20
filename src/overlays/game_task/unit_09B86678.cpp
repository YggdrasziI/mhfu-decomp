/* unit_09B86678: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B86678_game_task.
 * C++ for the virtual call.
 */
typedef unsigned char u8;

struct Obj {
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
    char pad4[0x87];
    u8 b8B;         /* 0x8B */
};

extern "C" {

extern void func_09B672F8_game_task(Obj *);

void func_09B86678_game_task(Obj *o) {
    if (o->b8B != 0) {
        o->vfunc_48();
    }
    func_09B672F8_game_task(o);
}

}
