/* unit_09AF81E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF81E0_lobby_task.
 * Clears the counter at +0x38 and installs the handler at +0x1C.
 */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

/* Placeholder class: only the vtable slot offset is known. */
struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
typedef void (C::*PMF)();
#define F(T, p, o) (*(T *)((char *)(p) + (o)))

extern "C" {

void func_09AF81E0_lobby_task(char *o) {
    PMF pm;

    F(s16, o, 0x38) = 0;
    pm = &C::v4;
    if (pm) {
        F(PMF, o, 0x1C) = pm;
    }
}

}
