/* unit_09B3CD90: 0x09B3CD90-0x09B3CE80, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3CD90_game_task. C++ for the
 * virtual call (vtable offset 0x88); Obj is a placeholder type.
 */

/* func_09B3CD90_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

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
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
};

extern "C" void func_09AD8768_game_task(Obj *);
extern "C" void func_09ABAEF0_game_task(Obj *);
extern "C" void func_09AC5228_game_task(Obj *, s32, s32, s32);
extern "C" void func_08865A64(Obj *, s32);

extern "C" void func_09B3CD90_game_task(Obj *o) {
    char *p = (char *)o;

    func_09AD8768_game_task(o);
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(u8 *)(p + 0x5F7) = 0;
        func_09ABAEF0_game_task(o);
        func_09AC5228_game_task(o, 0x41, 0, 0);
        func_08865A64(o, 0x20000);
        break;
    case 1:
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            o->v88(0, 0x1B, 4);
        }
        break;
    case 2:
        if (*(u8 *)(p + 0x6DB) != 0) {
            o->v88(0, 0x1B, 4);
        }
        break;
    }
}
