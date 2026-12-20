/* unit_09A8A390: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8A390_lobby_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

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
    virtual void vfunc_34(u16, s32, s32, s32, s32, s32);
};

extern Obj *D_089CC434;
extern u16 D_09B04968_lobby_task;
extern u16 D_09B0496A_lobby_task[];

static inline s8 rank_count(char *o) {
    switch (*(s8 *)(o + 0x69)) {
    case 0:
    case 1:
        return 9;
    case 5:
        return 0;
    default:
        return 0xB;
    }
}

extern "C" void func_09A8A390_lobby_task(char *o) {
    u16 id;
    s32 n;

    n = rank_count(o);
    if (*(u8 *)(o + 0x6B) < n) {
        id = D_09B0496A_lobby_task[*(u8 *)(o + 0x6B)];
    } else if (*(u8 *)(o + 0x6B) == n) {
        id = D_09B04968_lobby_task;
    } else {
        return;
    }
    if (*(u16 *)(o + 0x7C) != id) {
        D_089CC434->vfunc_34(id, *(s32 *)(o + 0x70), -1, 0, 0, 1);
        *(u16 *)(o + 0x7C) = id;
    }
}
