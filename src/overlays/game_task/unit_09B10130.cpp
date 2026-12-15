/* unit_09B10130: 0x09B10130-0x09B10320, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B10130_game_task.
 */

/* func_09B10130_game_task: calls func_09AD8778_game_task(obj, 2), sets the
 * byte at +0x4B6 to 2, then steps the byte state at +0x1D5 (states 0-3);
 * state 2 calls func_09ACD390_game_task(obj, 8, {0, 0, 20}, 0.6f), and when
 * the byte at +0x1E8 is 0x50 calls func_09ACB3E0_game_task every 135 ticks
 * of the word at +0x414; it counts that word down and calls the virtual
 * method at vtable +0x88 with (0, 4, 4). C++ for the virtual call. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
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
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 kind1E8; /* 0x1E8 */
    char pad1E9[0x280 - 0x1E9];
    u8 flag280; /* 0x280 */
    char pad281[0x324 - 0x281];
    u16 h324; /* 0x324 */
    char pad326[0x414 - 0x326];
    s32 timer; /* 0x414 */
    char pad418[0x4B6 - 0x418];
    u8 mode4B6; /* 0x4B6 */
    char pad4B7[0x6DB - 0x4B7];
    u8 flag6DB; /* 0x6DB */
};

extern "C" {
extern s8 D_089AA1C8[];
extern s8 D_089AB79C[];

void func_09AD8778_game_task(Obj *o, u8 a);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09ACD390_game_task(Obj *o, s32 a1, Vec *v, f32 f);
void func_08865F24(Obj *, Vec *, short);
s32 func_08866284(Obj *);
s32 func_09ACB3E0_game_task(Obj *, s32, s32, s32, s32, Vec *, s32);

void func_09B10130_game_task(Obj *obj) {
    Vec v;
    Vec pos;

    func_09AD8778_game_task(obj, 2);
    obj->mode4B6 = 2;
    switch (obj->state) {
    case 0:
        obj->flag280 = 0;
        if (obj->h324 == 0x3F6) {
            func_09AC5228_game_task(obj, 0x10, 0, 0);
            obj->state = 2;
        } else {
            func_09AC5228_game_task(obj, 0x15, 0, 0);
            obj->state++;
        }
        break;
    case 1:
        if ((bool)(obj->flagsBC & 1) == 0) {
            obj->state++;
            func_09AC5228_game_task(obj, 0x10, 0, 0);
        }
        break;
    case 2:
        v.z = 20.0f;
        v.x = 0.0f;
        v.y = 0.0f;
        func_09ACD390_game_task(obj, 8, &v, 0.6f);
        if (obj->kind1E8 == 0x50 && obj->timer % 0x87 == 0) {
            func_08865F24(obj, &pos, 0);
            func_09ACB3E0_game_task(obj, 0x2B, D_089AA1C8[obj->kind1E8],
                                    func_08866284(obj), 0, &pos,
                                    D_089AB79C[obj->kind1E8]);
        }
        if (--obj->timer <= 0) {
            obj->state++;
            obj->vfunc_88(0, 4, 4);
        }
        break;
    case 3:
        if (obj->flag6DB) {
            obj->vfunc_88(0, 4, 4);
        }
        break;
    }
}
}
