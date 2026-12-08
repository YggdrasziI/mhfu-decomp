/* unit_09AEA180: 0x09AEA180-0x09AEA3A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEA180_game_task.
 */

/* func_09AEA180_game_task: calls func_09AD8778_game_task(obj, 2), sets the
 * byte at +0x4B6 to 2, then steps the byte state at +0x1D5: state 0 advances
 * and runs a set-up sequence; states 1 and 2 advance when bit 0 of the
 * halfword at +0xBC is clear; state 3 counts down the word at +0x414 and
 * state 4 tests the byte at +0x6DB, both calling the virtual method at vtable
 * +0x88 with (0, 0x11, 4), func_09ACD390_game_task(obj, 0x22, {0, 10, 200},
 * 1.6f) and, every 0x87 ticks, func_09ACB610_game_task(obj, 0x57, 0x23, 0).
 * C++ for the virtual call. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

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
    char pad004[0xBC - 0x4];
    u16 flagsBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 flag280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x4B6 - 0x418];
    u8 mode4B6; /* 0x4B6 */
    char pad4B7[0x6DB - 0x4B7];
    u8 flag6DB; /* 0x6DB */
};

extern "C" {
void func_09AD8778_game_task(Obj *o, s32 a);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09AC73B0_game_task(Obj *o, s32 i);
void func_09ACB610_game_task(Obj *o, s32 a1, s32 a2, s32 a3);
void func_09ACD390_game_task(Obj *o, s32 a1, Vec *v, f32 f);

void func_09AEA180_game_task(Obj *obj) {
    Vec v0;
    Vec v1;

    func_09AD8778_game_task(obj, 2);
    obj->mode4B6 = 2;
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 0;
        obj->flags410 &= ~2;
        func_09AC5228_game_task(obj, 0x4B, 0, 0);
        func_09AC73B0_game_task(obj, 1);
        break;
    case 1:
        if ((s32)((obj->flagsBC & 1) != 0) != 0) {
            break;
        }
        obj->state++;
        func_09AC5228_game_task(obj, 0x80, 0, 0);
        break;
    case 2:
        if ((s32)((obj->flagsBC & 1) != 0) != 0) {
            break;
        }
        obj->state++;
        func_09AC5228_game_task(obj, 0x89, 0, 0);
        break;
    case 3:
        if (--obj->timer <= 0) {
            obj->state++;
            obj->vfunc_88(0, 0x11, 4);
        }
        v0.y = 10.0f;
        v0.z = 200.0f;
        v0.x = 0.0f;
        func_09ACD390_game_task(obj, 0x22, &v0, 1.6f);
        if (obj->timer % 0x87 == 0) {
            func_09ACB610_game_task(obj, 0x57, 0x23, 0);
        }
        break;
    case 4:
        if (obj->flag6DB) {
            obj->vfunc_88(0, 0x11, 4);
        }
        v1.y = 10.0f;
        v1.z = 200.0f;
        v1.x = 0.0f;
        func_09ACD390_game_task(obj, 0x22, &v1, 1.6f);
        if (obj->timer % 0x87 == 0) {
            func_09ACB610_game_task(obj, 0x57, 0x23, 0);
        }
        break;
    }
}
}
