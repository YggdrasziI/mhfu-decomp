/* unit_09C56DC0: 0x09C56DC0-0x09C56DF4, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C56DC0_game_sub.
 */
/*
 * func_09C56DC0_game_sub: if the object at +0x24 exists, calls its virtual
 * method at slot 0x10 with the owner as argument. C++ for the virtual call
 * through $t9.
 */

struct V {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10(void *owner);
};

struct Owner {
    char pad[0x24];
    V *obj;
};

extern "C" void func_09C56DC0_game_sub(Owner *p);

void func_09C56DC0_game_sub(Owner *p) {
    V *o = p->obj;
    if (o != 0) {
        o->vfunc_10(p);
    }
}
