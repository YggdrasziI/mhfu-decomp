/* unit_09B3BB70: 0x09B3BB70-0x09B3BE08, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3BB70_game_task.
 */

/* func_09B3BB70_game_task: steps the byte state at +0x1D5 (states 0-4),
 * choosing animations with func_09AC5228_game_task from the low bit of
 * the byte argument; kinds 2 and 3 take the second branch of each inner
 * switch. C++ for the virtual call at vtable +0x88. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0x9C - 0x4];
    f32 f9C; /* 0x09C */
    char padA0[0xBC - 0xA0];
    u16 hBC; /* 0x0BC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x280 - 0x1E9];
    u8 b280; /* 0x280 */
    char pad281[0x414 - 0x281];
    s32 timer; /* 0x414 */
    char pad418[0x6DB - 0x418];
    u8 b6DB; /* 0x6DB */
};

extern "C" {
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0_game_task(Obj *o);
void func_09B31A10_game_task(Obj *o, s32 a1, s32 a2);
void func_09C97120(Obj *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

static inline u8 busy(Obj *o) {
    return (o->hBC & 1) != 0;
}

void func_09B3BB70_game_task(Obj *obj, u8 kind) {
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->b280 = 0;
        if (!(kind & 1)) {
            func_09AC5228_game_task(obj, 0x45, 0, 0);
        } else {
            func_09AC5228_game_task(obj, 0x46, 0, 0);
        }
        switch (kind) {
        case 2:
        case 3:
            func_09C97120(obj, 1, 0x11, 100.0f, 2.0f, (s32)((f32)obj->timer + obj->f9C / 2.0f));
            break;
        }
        func_09ABAEF0_game_task(obj);
        break;
    case 1:
        if (!busy(obj)) {
            obj->state++;
            if (!(kind & 1)) {
                func_09AC5228_game_task(obj, 0x3F, 0, 0);
            } else {
                func_09AC5228_game_task(obj, 0x4D, 0, 0);
            }
            switch (kind) {
            case 0:
            case 1:
            default:
                if (obj->b1E8 == 0x54) {
                    obj->timer = 200;
                } else {
                    obj->timer = 90;
                }
                break;
            case 2:
            case 3:
                break;
            }
        }
        break;
    case 2:
        if (--obj->timer <= 0) {
            obj->state++;
            if (!(kind & 1)) {
                func_09AC5228_game_task(obj, 0x40, 0, 0);
            } else {
                func_09AC5228_game_task(obj, 0x4E, 0, 0);
            }
        }
        break;
    case 3:
        if (!busy(obj)) {
            switch (kind) {
            case 0:
            case 1:
            default:
                func_09B31A10_game_task(obj, 0, 0);
                break;
            case 2:
            case 3:
                obj->state++;
                obj->vfunc_88(0, 0x19, 4);
                break;
            }
        }
        break;
    case 4:
        if (obj->b6DB != 0) {
            obj->vfunc_88(0, 0x19, 4);
        }
        break;
    }
}
}
