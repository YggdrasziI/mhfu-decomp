/* unit_09AB2958: 0x09AB2958-0x09AB2A8C, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB2958_game_task.
 */

/* func_09AB2958_game_task (game_task.ovl, ULES01213): C++ for the virtual
 * call at vtable +0x10. */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

struct Obj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
};

extern "C" {

extern char *D_08A62C5C;
extern s32 D_08A62D8C;

Obj *func_09AB15D8_game_task(char *, s32);
void func_09AB2C08_game_task(char *, Obj *);
s16 func_09AB14E8_game_task(char *, Obj *);
void func_09AB2CC8_game_task(char *, Obj *, char *);
s32 func_088855D0(s32, s32);
s16 func_09ACBF40_game_task(Obj *);

Obj *func_09AB2958_game_task(char *arg0, char *arg1) {
    Obj *o;
    char *self;
    char *base;

    o = func_09AB15D8_game_task(arg0, *(u8 *)arg1);
    if (o == 0) {
        return o;
    }
    self = (char *)o;
    base = D_08A62C5C;
    if (*(char **)(base + 0x80034) == 0) {
        *(char **)(base + 0x80034) = self;
    } else {
        *(char **)(*(char **)(base + 0x80070) + 0x1C4) = self;
        *(char **)(self + 0x1C8) = *(char **)(base + 0x80070);
    }
    *(s32 *)(self + 0x1C0) = 3;
    *(char **)(base + 0x80070) = self;
    *(s32 *)(base + 0x800A0) += 1;
    *(u8 *)(self + 0x1E8) = *(s16 *)arg1;
    func_09AB2C08_game_task(arg0, o);
    o->vfunc_10();
    *(s16 *)(self + 0x1E6) = func_09AB14E8_game_task(arg0, o);
    *(u8 *)(arg1 + 0x34) = *(u16 *)(self + 0x1E6);
    func_09AB2CC8_game_task(arg0, o, arg1);
    *(u8 *)(self + 0x5F6) = func_088855D0(D_08A62D8C, *(u8 *)(self + 0x1E8));
    *(s16 *)(self + 0x5F4) = func_09ACBF40_game_task(o);
    return o;
}

}
