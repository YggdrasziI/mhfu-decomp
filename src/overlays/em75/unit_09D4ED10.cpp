/* unit_09D4ED10: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4ED10_em75.
 */
typedef unsigned char u8;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    char pad4[9];
    u8 kind;
    char padE[0xF];
    u8 b1D;
    char pad1E[0x135];
    u8 b153;
};

extern "C" {

void func_09D4ED10_em75(Obj *o) {
    switch (o->kind) {
    case 3:
        o->b1D = 0;
        o->b153 = 1;
        o->vfunc_24();
        break;
    default:
        o->vfunc_24();
        break;
    }
}

}
