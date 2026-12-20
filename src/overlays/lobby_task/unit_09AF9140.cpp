/* unit_09AF9140: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF9140_lobby_task.
 * Initialiser: state 3, handler at +0x1C.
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
};
typedef void (C::*PMF)();
#define F(T, p, o) (*(T *)((char *)(p) + (o)))

extern "C" {

void func_09AF9140_lobby_task(char *o) {
    PMF pm;

    F(s32, o, 4) = 3;
    F(s32, o, 8) = 0;
    F(s32, o, 0xC) = 0;
    pm = &C::v3;
    if (pm) {
        F(PMF, o, 0x1C) = pm;
    }
}

}
