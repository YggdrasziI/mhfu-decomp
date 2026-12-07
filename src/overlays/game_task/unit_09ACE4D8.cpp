/* unit_09ACE4D8: 0x09ACE4D8-0x09ACE750, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACE4D8_game_task.
 */

/* func_09ACE4D8_game_task: by kind (1-4), calls one of four virtual methods
 * (+0xBC, +0xC0, +0xC4, +0xC8) with a2 when the id byte at +0x1E8 is in the
 * kind's list. VObj is a placeholder class.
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
    virtual void vfunc_88();
    virtual void vfunc_8C();
    virtual void vfunc_90();
    virtual void vfunc_94();
    virtual void vfunc_98();
    virtual void vfunc_9C();
    virtual void vfunc_A0();
    virtual void vfunc_A4();
    virtual void vfunc_A8();
    virtual void vfunc_AC();
    virtual void vfunc_B0();
    virtual void vfunc_B4();
    virtual void vfunc_B8();
    virtual void vfunc_BC(s32);
    virtual void vfunc_C0(s32);
    virtual void vfunc_C4(s32);
    virtual void vfunc_C8(s32);
    char pad4[0x1E4];
    u8 id;
};

extern "C" void func_09ACE4D8_game_task(VObj *o, u8 kind, s32 a2) {
    switch (kind) {
    case 1:
        switch (o->id) {
        case 0x07: case 0x32: case 0x37: case 0x36: case 0x3C:
        case 0x3A: case 0x40: case 0x41: case 0x0F: case 0x2D:
            o->vfunc_BC(a2);
            break;
        }
        break;
    case 2:
        switch (o->id) {
        case 0x07: case 0x32: case 0x37: case 0x3A:
            o->vfunc_C0(a2);
            break;
        }
        break;
    case 3:
        switch (o->id) {
        case 0x07: case 0x32: case 0x37: case 0x36: case 0x3C:
        case 0x3A: case 0x40: case 0x41: case 0x0F: case 0x2D:
            o->vfunc_C4(a2);
            break;
        }
        break;
    case 4:
        switch (o->id) {
        case 0x07: case 0x32: case 0x37: case 0x36: case 0x3C: case 0x3A:
        case 0x40: case 0x41: case 0x0F: case 0x2D: case 0x33: case 0x54:
            o->vfunc_C8(a2);
            break;
        }
        break;
    }
}
