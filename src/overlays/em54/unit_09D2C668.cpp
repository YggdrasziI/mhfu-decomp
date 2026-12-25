/* unit_09D2C668: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2C668_em54.
 * C++ for the virtual calls.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* Unless the virtual functions +0x58 and +0x60 both return 1, and when the height
 * +0x204 is at most 1000 above the ground (+0x2CC): calls func_09D2C5E8_em54, then
 * func_09B63C58 if flag is set. Offsets are raw. */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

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
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual u8 vfunc_58();
    virtual void vfunc_5C();
    virtual u8 vfunc_60();
};

extern "C" {

extern Unk09C18FD0 *D_09C18FD0;
extern void func_09D2C5E8_em54(Obj *p, Unk09AC46B0 *k, u8 type, f32 scale);
extern void func_09B63C58(Unk09C18FD0 *, Obj *, char *, s32);

void func_09D2C668_em54(Obj *p, Unk09AC46B0 *k, u8 type, f32 scale, s32 flag) {
    if (p->vfunc_58() == 1 && p->vfunc_60() == 1) {
        return;
    }
    if (*(f32 *)((char *)p + 0x204) <= 1000.0f + *(f32 *)((char *)p + 0x2CC)) {
        func_09D2C5E8_em54(p, k, type, scale);
        if (flag != 0) {
            func_09B63C58(D_09C18FD0, p, (char *)p + 0x200, 1);
        }
    }
}

}
