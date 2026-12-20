/* unit_09AF8348: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF8348_lobby_task.
 * Initialiser: state 3, handler at +0x1C, two arguments kept.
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

void func_09AF8348_lobby_task(char *o, s32 arg1, s32 arg2) {
    PMF pm;

    F(s32, o, 4) = 3;
    F(s32, o, 8) = 0;
    F(s32, o, 0xC) = 0;
    pm = &C::v3;
    if (pm) {
        F(PMF, o, 0x1C) = pm;
    }
    F(s32, o, 0x28) = arg1;
    F(s32, o, 0x34) = arg2;
}

}
