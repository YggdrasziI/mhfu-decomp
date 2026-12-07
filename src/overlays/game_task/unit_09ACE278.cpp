/* unit_09ACE278: 0x09ACE278-0x09ACE4D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACE278_game_task.
 */

/* func_09ACE278_game_task: dispatches on a mode (1-4) and on the object's
 * state byte at +0x1E8 to one of four virtual handlers. Obj is a placeholder
 * class; field names are their offsets.
 */

typedef int s32;
typedef unsigned char u8;

struct Obj {
    virtual void v_0(s32 a);
    virtual void v_1(s32 a);
    virtual void v_2(s32 a);
    virtual void v_3(s32 a);
    virtual void v_4(s32 a);
    virtual void v_5(s32 a);
    virtual void v_6(s32 a);
    virtual void v_7(s32 a);
    virtual void v_8(s32 a);
    virtual void v_9(s32 a);
    virtual void v_10(s32 a);
    virtual void v_11(s32 a);
    virtual void v_12(s32 a);
    virtual void v_13(s32 a);
    virtual void v_14(s32 a);
    virtual void v_15(s32 a);
    virtual void v_16(s32 a);
    virtual void v_17(s32 a);
    virtual void v_18(s32 a);
    virtual void v_19(s32 a);
    virtual void v_20(s32 a);
    virtual void v_21(s32 a);
    virtual void v_22(s32 a);
    virtual void v_23(s32 a);
    virtual void v_24(s32 a);
    virtual void v_25(s32 a);
    virtual void v_26(s32 a);
    virtual void v_27(s32 a);
    virtual void v_28(s32 a);
    virtual void v_29(s32 a);
    virtual void v_30(s32 a);
    virtual void v_31(s32 a);
    virtual void v_32(s32 a);
    virtual void v_33(s32 a);
    virtual void v_34(s32 a);
    virtual void v_35(s32 a);
    virtual void v_36(s32 a);
    virtual void v_37(s32 a);
    virtual void v_38(s32 a);
    virtual void v_39(s32 a);
    virtual void v_40(s32 a);
    virtual void v_41(s32 a);
    virtual void v_42(s32 a);
    virtual void v_43(s32 a);
    virtual void v_44(s32 a);
};

struct ObjData {
    char pad[0x1E8];
    u8 b1E8;
};

#define STATE(o) (((ObjData *)(o))->b1E8)

extern "C" void func_09ACE278_game_task(Obj *o, u8 mode, s32 arg) {
    switch (mode) {
    case 1:
        switch (STATE(o)) {
        case 0x07:
        case 0x32:
        case 0x37:
        case 0x36:
        case 0x3C:
        case 0x3A:
        case 0x40:
        case 0x41:
        case 0x0F:
        case 0x2D:
            o->v_41(arg);
            break;
        }
        break;
    case 2:
        switch (STATE(o)) {
        case 0x07:
        case 0x32:
        case 0x37:
        case 0x3A:
            o->v_42(arg);
            break;
        }
        break;
    case 3:
        switch (STATE(o)) {
        case 0x07:
        case 0x32:
        case 0x37:
        case 0x36:
        case 0x3C:
        case 0x3A:
        case 0x40:
        case 0x41:
        case 0x0F:
        case 0x2D:
            o->v_43(arg);
            break;
        }
        break;
    case 4:
        switch (STATE(o)) {
        case 0x07:
        case 0x32:
        case 0x37:
        case 0x3A:
        case 0x36:
        case 0x3C:
        case 0x40:
        case 0x41:
        case 0x0F:
        case 0x2D:
            o->v_44(arg);
            break;
        }
        break;
    }
}
