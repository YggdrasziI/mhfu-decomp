/* unit_09AF2B58: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF2B58_lobby_task.
 */
#include "unk_nodes.h"

/* Creates the sprite node; member pointer to v7 on failure, else v6 after the virtual update.
 * Owns two pointers to virtual members: D_09B0D740 {0, 0x24, 0} and D_09B0D750 {0, 0x20, 0}. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};
typedef void (C::*PMF)();

struct Obj {
    virtual void m08();
    virtual void m0C();
    virtual void m10();
    virtual void m14();
    virtual void m18();
    virtual void m1C();
    virtual void m20();
    char pad4[0x1C];
    u32 w20;
    char pad24[0x41 - 0x24];
    u8 b41;
    char pad42[2];
    char *obj;
    s32 flags;
    PMF pm;
};

extern "C" {

extern Unk09D19760 *D_09D19760;
extern char *func_09C336F0(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8(char *p, Obj *v);

void func_09AF2B58_lobby_task(Obj *o) {
    if ((o->obj = func_09C336F0(D_09D19760, 1, (o->w20 & 0xFF000000) >> 24, 0)) == 0) {
        PMF pm = &C::v7;
        if (pm) {
            o->pm = pm;
        }
        return;
    }
    o->b41 = 1;
    func_09C56DF8(o->obj, o);
    o->flags |= 0x10;
    o->m20();
    PMF pm2 = &C::v6;
    if (pm2) {
        o->pm = pm2;
    }
}

}
