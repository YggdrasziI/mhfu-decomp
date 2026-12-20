/* unit_09AB5018: module lobby_task (ULES01213)
 * Bounds (hypothesis): 3 functions, func_09AB5018_lobby_task to func_09AB5058_lobby_task;
 * the last 2 had no label of their own.
 */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

/* Placeholder class: only the virtual method at vtable +0x6C is used. */
struct Obj {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C(s32 kind, u16 id, s32 arg);
};

extern "C" {

void func_09AB5018_lobby_task(char *p) {
    ((Obj *)p)->v6C(8, 0xE, 0);
}

void func_09AB5038_lobby_task(char *p) {
    ((Obj *)p)->v6C(8, 0x15, 0);
}

void func_09AB5058_lobby_task(char *p) {
    ((Obj *)p)->v6C(8, 0x16, 0);
}

}
