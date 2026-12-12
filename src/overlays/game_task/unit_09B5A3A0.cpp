/* unit_09B5A3A0: 0x09B5A3A0-0x09B5A4E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5A3A0_game_task.
 */

/* func_09B5A3A0_game_task: calls func_09AD8778_game_task(obj, 4), then steps
 * the byte state at +0x1D5: state 0 advances, calls
 * func_09AC5228_game_task(obj, 0xB, 0, 0), sets the byte at +0x523 and calls
 * func_09ABAEF0_game_task; state 1 advances with
 * func_09AC5228_game_task(obj, 0x16, 0, 0) once func_08864408(90.0f,
 * obj + 0x80, 0) is nonzero; state 2 calls func_09ACD3F0_game_task(obj, 2),
 * counts down the word at +0x414 and, once spent, advances and calls the
 * virtual method at vtable +0x88 with (2, 14, 4); state 3 calls it while the
 * byte at +0x6DB is set. C++ for the virtual call. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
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
    char pad004[0x80 - 0x4];
    char k080[0x1D5 - 0x80]; /* 0x80 */
    u8 state; /* 0x1D5 */
    char pad1D6[0x414 - 0x1D6];
    s32 timer; /* 0x414 */
    char pad418[0x523 - 0x418];
    u8 flag523; /* 0x523 */
    char pad524[0x6DB - 0x524];
    u8 flag6DB; /* 0x6DB */
};

extern "C" {
void func_09ACD3F0_game_task(Obj *o, s32 a1);
void func_09AD8778_game_task(Obj *o, s32 a);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0_game_task(Obj *o);
s32 func_08864408(f32, char *, s32);

void func_09B5A3A0_game_task(Obj *obj) {
    func_09AD8778_game_task(obj, 4);
    switch (obj->state) {
    case 0:
        obj->state++;
        func_09AC5228_game_task(obj, 0xB, 0, 0);
        obj->flag523 = 1;
        func_09ABAEF0_game_task(obj);
        break;
    case 1:
        if ((u8)func_08864408(90.0f, obj->k080, 0)) {
            obj->state++;
            func_09AC5228_game_task(obj, 0x16, 0, 0);
        }
        break;
    case 2:
        func_09ACD3F0_game_task(obj, 2);
        if (--obj->timer <= 0) {
            obj->state++;
            obj->vfunc_88(2, 0xE, 4);
        }
        break;
    case 3:
        if (obj->flag6DB) {
            obj->vfunc_88(2, 0xE, 4);
        }
        break;
    }
}
}
