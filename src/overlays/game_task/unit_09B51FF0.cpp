/* unit_09B51FF0: 0x09B51FF0-0x09B52150, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B51FF0_game_task, and its jump
 * table jtbl_09C0F678_game_task (0x09C0F678, 6 words).
 */

/* func_09B51FF0_game_task (game_task.ovl, ULES01213): calls
 * func_09B51D70_game_task(p); when 0x1E8 is 0x4F, picks the
 * func_09AC8EE0_game_task index and the virtual slot 0x88 arguments from
 * 0x492; otherwise switches on 0x4AE (0, 1, 4, 5: index 15; 2, 3: index 1;
 * other values: only the virtual call). VObj is a placeholder class.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef int s32;

struct VObj {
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
    virtual void vfunc_6C();
    virtual void vfunc_70();
    virtual void vfunc_74();
    virtual void vfunc_78();
    virtual void vfunc_7C();
    virtual void vfunc_80();
    virtual void vfunc_84();
    virtual void vfunc_88(s32 a, s32 b, s32 c);
    char pad004[0x1E8 - 0x4];
    u8 b1E8;           /* 0x1E8 */
    char pad1E9[0x492 - 0x1E9];
    s8 b492;           /* 0x492 */
    char pad493[0x4AE - 0x493];
    s16 h4AE;          /* 0x4AE */
};

extern "C" {
void func_09B51D70_game_task(VObj *o);
void func_09AC8EE0_game_task(VObj *o, s32 idx, s32 a2, s32 a3);
}

extern "C" void func_09B51FF0_game_task(VObj *p) {
    func_09B51D70_game_task(p);
    if (p->b1E8 == 0x4F) {
        if (p->b492 == 0) {
            func_09AC8EE0_game_task(p, 1, 0, 0);
            p->vfunc_88(0, 1, 0);
        } else {
            func_09AC8EE0_game_task(p, 15, 0, 0);
            p->vfunc_88(0, 8, 0);
        }
    } else {
    switch (p->h4AE) {
    case 0:
    case 1:
    case 4:
    case 5:
        func_09AC8EE0_game_task(p, 15, 0, 0);
        p->vfunc_88(0, 8, 0);
        break;
    case 2:
    case 3:
        func_09AC8EE0_game_task(p, 1, 0, 0);
        p->vfunc_88(0, 1, 0);
        break;
    default:
        p->vfunc_88(1, 8, 0);
        break;
    }
    }
}
