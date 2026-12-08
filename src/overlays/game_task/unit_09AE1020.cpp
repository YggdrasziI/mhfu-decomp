/* unit_09AE1020: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE1020_game_task.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

/* VObj: placeholder class; the method at vtable offset 0x88 is called. */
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
    char pad4[0xBC - 4];
    u16 hBC;
    char padBE[0x1D5 - 0xBE];
    u8 b1D5;
    char pad1D6[0x280 - 0x1D6];
    u8 b280;
    char pad281[0x4B6 - 0x281];
    u8 b4B6;
};

extern "C" {
extern void func_09ACC558_game_task(VObj *);
extern void func_09AC5228_game_task(VObj *, s32, s32, s32);
void func_09AE1020_game_task(VObj *o);
}

void func_09AE1020_game_task(VObj *o)
{
    o->b4B6 = 2;
    switch (o->b1D5) {
    case 0:
        o->b1D5 = o->b1D5 + 1;
        o->b280 = 0;
        func_09ACC558_game_task(o);
        func_09AC5228_game_task(o, 0x49, 0, 0);
        break;
    case 1:
        if ((s32)((o->hBC & 1) != 0) == 0) {
            o->b4B6 = 0;
            o->vfunc_88(0, 9, 4);
        }
        break;
    }
}
