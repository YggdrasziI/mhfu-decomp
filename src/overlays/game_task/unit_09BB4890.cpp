/* unit_09BB4890: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB4890_game_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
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
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C(s32, s32, s32);
    char pad4[0x295];
    u8 b299;
    char pad29A[0xE82];
    s32 w111C;
};

extern "C" {

extern void func_09A8BB90_game_task(Obj *);

s32 func_09BB4890_game_task(Obj *p, u8 kind, u8 test) {
    p->w111C &= ~0x800;
    func_09A8BB90_game_task(p);
    switch (kind) {
    case 1:
        return 1;
    case 2:
        switch (p->b299) {
        case 2:
            if (test == 0) {
                p->vfunc_6C(1, 0xF, 4);
                break;
            }
            return 2;
        case 4:
            if (test == 0) {
                p->vfunc_6C(1, 0x15, 4);
                break;
            }
            return 2;
        case 15:
        case 21:
            if (test == 0) {
                p->vfunc_6C(1, 0x10, 4);
                break;
            }
            return 2;
        case 17:
            if (test == 0) {
                p->vfunc_6C(1, 0x16, 4);
                break;
            }
            return 2;
        case 0:
        case 8:
        case 11:
        case 28:
        case 6:
        case 20:
        case 29:
            if (test == 0) {
                p->vfunc_6C(1, 9, 4);
                break;
            }
            return 2;
        case 9:
            if (test == 0) {
                p->vfunc_6C(1, 0xA, 4);
                break;
            }
            return 2;
        }
        break;
    case 3:
        switch (p->b299) {
        case 0:
        case 8:
        case 11:
        case 28:
        case 2:
            if (test == 0) {
                p->vfunc_6C(1, 0x11, 4);
                break;
            }
            return 3;
        case 15:
        case 21:
        case 9:
            if (test == 0) {
                p->vfunc_6C(1, 0x12, 4);
                break;
            }
            return 3;
        }
        break;
    }
    return 0xFF;
}

}
