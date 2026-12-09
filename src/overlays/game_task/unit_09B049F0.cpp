/* unit_09B049F0: 0x09B049F0-0x09B04AD0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B049F0_game_task.
 */

typedef int s32;
typedef unsigned char u8;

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
    virtual void vfunc_88(s32, s32, s32);
};

extern "C" {

void func_09B049F0_game_task(VObj *o) {
    char *p = (char *)o;
    u8 a;

    *(u8 *)(p + 0x4B5) = 1;
    *(u8 *)(p + 0x280) = 0;
    a = *(u8 *)(p + 0x298);
    if ((a == 0 && *(u8 *)(p + 0x299) == 10) ||
        (a == 0 && *(u8 *)(p + 0x299) == 13) ||
        (a == 1 && *(u8 *)(p + 0x299) == 6) ||
        (a == 1 && *(u8 *)(p + 0x299) == 7) ||
        (a == 3 && *(u8 *)(p + 0x299) == 2)) {
        o->vfunc_88(0, 13, 0);
    } else {
        o->vfunc_88(0, 1, 0);
    }
}

}
