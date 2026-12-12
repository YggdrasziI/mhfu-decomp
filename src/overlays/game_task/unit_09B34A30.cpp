/* unit_09B34A30: 0x09B34A30-0x09B34B90, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B34A30_game_task.
 */

/* func_09B34A30_game_task (game_task.ovl, ULES01213): three-step state
 * machine on the byte at 0x1D5. Obj is a placeholder class.
 */
#pragma exceptions off
typedef int s32;
typedef unsigned char u8;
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
    virtual void vfunc_6C();
    virtual void vfunc_70();
    virtual void vfunc_74();
    virtual void vfunc_78();
    virtual void vfunc_7C();
    virtual void vfunc_80();
    virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);

    char pad4[0x7C];
    char unk80[0x1D5 - 0x80];
    u8 unk1D5;
    char pad1D6[0x280 - 0x1D6];
    u8 unk280;
    char pad281[0x4B0 - 0x281];
    f32 unk4B0;
    char pad4B4[0x6DB - 0x4B4];
    u8 unk6DB;
};

extern "C" void func_09AD8778_game_task(Obj *o, s32 a);
extern "C" void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
extern "C" s32 func_08864348(f32, char *, s32);

extern "C" void func_09B34A30_game_task(Obj *o, s32 arg) {
    u8 m = arg;
    f32 f;

    if (!m) {
        func_09AD8778_game_task(o, 3);
    }
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        if (!m) {
            func_09AC5228_game_task(o, 0x39, 0, 0);
        } else {
            func_09AC5228_game_task(o, 0x54, 0, 0);
        }
        break;
    case 1:
        if (!m) {
            f = 300.0f;
        } else {
            f = 200.0f;
        }
        if (o->unk4B0 != 1.0f && f == 2.0f) {
            f *= o->unk4B0;
        }
        if (func_08864348(f, o->unk80, 0)) {
            o->unk1D5++;
            o->vfunc_88(0, 0x22, 4);
        }
        break;
    case 2:
        if (o->unk6DB) {
            o->vfunc_88(0, 0x22, 4);
        }
        break;
    }
}
