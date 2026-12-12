/* unit_09B34DB8: 0x09B34DB8-0x09B35168, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B34DB8_game_task.
 */

/* func_09B34DB8_game_task: calls func_09AD8778_game_task(obj, 2), sets the
 * bytes at +0x5F0 and +0x4B6 to 5 and 2, then steps the byte state at
 * +0x1D5: state 0 advances and starts animation 0x16 (when the byte at
 * +0x1E8 is 0x33 or 0x54 and the half at +0x324 is none of 0x3FE,
 * 0x431-0x433) or advances twice and starts animation 0x4B, then clears
 * +0x5F7 and calls func_09ABAEF0_game_task; state 1 waits on
 * func_08864408(obj + 0x80, 0, 14.0f) and starts animation 0x4B; state 2
 * plays sounds at timer phases of 135, counts down the word at +0x414 and,
 * at zero, calls the virtual method at vtable +0x88 with (4, K, 3), K chosen
 * by the argument; state 3 makes the same call once +0x6DB is set. C++ for
 * the virtual call. */

#pragma exceptions off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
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
    char sub80[0xBE - 0x80]; /* 0x80 */
    s8 flagBE; /* 0xBE */
    char padBF[0x1D5 - 0xBF];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 kind1E8; /* 0x1E8 */
    char pad1E9[0x280 - 0x1E9];
    u8 flag280; /* 0x280 */
    char pad281[0x2BA - 0x281];
    s16 h2BA; /* 0x2BA */
    char pad2BC[0x324 - 0x2BC];
    u16 h324; /* 0x324 */
    char pad326[0x414 - 0x326];
    s32 timer; /* 0x414 */
    char pad418[0x4B6 - 0x418];
    u8 mode4B6; /* 0x4B6 */
    char pad4B7[0x5F0 - 0x4B7];
    u8 b5F0; /* 0x5F0 */
    char pad5F1[0x5F7 - 0x5F1];
    u8 b5F7; /* 0x5F7 */
    char pad5F8[0x613 - 0x5F8];
    u8 b613; /* 0x613 */
    char pad614[0x6DB - 0x614];
    u8 flag6DB; /* 0x6DB */
};

extern "C" {
void func_09AD8778_game_task(Obj *o, s32 a);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0_game_task(Obj *o);
void func_09B327F0_game_task(Obj *o, s32 a1);
void func_09B41820_game_task(Obj *o, s32 a1, s32 a2);
s32 func_08864408(f32, char *, s32);

void func_09B34DB8_game_task(Obj *obj, u8 alt) {
    func_09AD8778_game_task(obj, 2);
    obj->b5F0 = 5;
    obj->mode4B6 = 2;
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 0;
        if ((obj->kind1E8 == 0x33 || obj->kind1E8 == 0x54) &&
            obj->h324 != 0x3FE && obj->h324 != 0x431 && obj->h324 != 0x432 && obj->h324 != 0x433) {
            func_09AC5228_game_task(obj, 0x16, 0, 0);
            obj->b613 = 1;
            obj->h2BA = 5;
        } else {
            obj->state++;
            func_09AC5228_game_task(obj, 0x4B, 0, 0);
        }
        obj->b5F7 = 0;
        func_09ABAEF0_game_task(obj);
        break;
    case 1:
        if (obj->flagBE != 0) {
            obj->b613 = 1;
            obj->h2BA = 5;
        }
        if (func_08864408(14.0f, obj->sub80, 0) != 0) {
            obj->state++;
            func_09AC5228_game_task(obj, 0x4B, 0, 0);
        }
        break;
    case 2:
        if (obj->timer % 135 == 0) {
            func_09B41820_game_task(obj, 0x51, 0x13);
        }
        if (obj->timer % 135 == 0x44) {
            func_09B41820_game_task(obj, 0x52, 0x13);
        }
        if (obj->kind1E8 == 0x34 || obj->kind1E8 == 0x55) {
            func_09B327F0_game_task(obj, 1);
        } else {
            func_09B327F0_game_task(obj, 0);
        }
        if (--obj->timer <= 0) {
            obj->state++;
            switch (alt) {
            case 0: obj->vfunc_88(4, 0xB, 3); break;
            case 1: obj->vfunc_88(4, 0x13, 3); break;
            case 2: obj->vfunc_88(4, 0x20, 3); break;
            case 3: obj->vfunc_88(4, 0x21, 3); break;
            }
        }
        break;
    case 3:
        if (obj->kind1E8 == 0x34 || obj->kind1E8 == 0x55) {
            func_09B327F0_game_task(obj, 1);
        } else {
            func_09B327F0_game_task(obj, 0);
        }
        if (obj->flag6DB != 0) {
            switch (alt) {
            case 0: obj->vfunc_88(4, 0xB, 3); break;
            case 1: obj->vfunc_88(4, 0x13, 3); break;
            case 2: obj->vfunc_88(4, 0x20, 3); break;
            case 3: obj->vfunc_88(4, 0x21, 3); break;
            }
        }
        break;
    }
}
}
