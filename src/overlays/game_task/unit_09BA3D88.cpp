/* unit_09BA3D88: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA3D88_game_task.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#define U8(p, o) (*(u8 *)((p) + (o)))
#define S8(p, o) (*(s8 *)((p) + (o)))
#define U16(p, o) (*(u16 *)((p) + (o)))
#define S16(p, o) (*(s16 *)((p) + (o)))
#define S32(p, o) (*(s32 *)((p) + (o)))
#define F32(p, o) (*(f32 *)((p) + (o)))

/* VObj: placeholder class; the method at vtable offset 0x6C is called. */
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
    virtual void vfunc_6C(s32, s32, s32);
};
#define V6C(p, a, b, c) ((VObj *)(p))->vfunc_6C(a, b, c)

extern "C" {

extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern void func_09A8B478_game_task(char *);
extern s32 func_09AA5EB0_game_task(UnkObj_A *);
extern s32 func_09A6F598_game_task(char *, s32);
extern s32 func_09BA42E8_game_task(char *);

static inline s32 flag(char *p, s32 k) {
    return (S32(p, 0x614) & k) != 0;
}

void func_09BA3D88_game_task(char *p) {
    if ((S32(p, 0x484) & 0x4000) && S16(p, 0x55A) >= 0x4B) {
        if (func_09AA5EB0_game_task((UnkObj_A *)p) > 0) {
            func_09A8B478_game_task(p);
        }
        V6C(p, 0, 0x1C, 4);
        return;
    }
    if (U8(p, 0x67C) == 0) {
        if (S32(p, 0x1120) == 1) {
            V6C(p, 1, 2, 5);
            return;
        }
    } else {
        S32(p, 0x614) |= 0x10;
        if (S32(p, 0x1120) == 1) {
            if ((u8)func_09BA42E8_game_task(p) == 1) {
                V6C(p, 1, 8, 5);
                return;
            } else {
                switch (func_09A6F598_game_task(p, U8(p, 0x55C))) {
                case 0:
                    V6C(p, 1, 0, 5);
                    break;
                case 1:
                default:
                    V6C(p, 1, 4, 5);
                    break;
                case 2:
                    V6C(p, 1, 5, 5);
                    break;
                }
            }
            return;
        }
    }
    if ((U8(p, 0x67C) == 0 || (U8(p, 0x67C) < U8(p, 0x67D) && U8(p, 0x67C) < S16(p, 0x646))) &&
        S32(p, 0x1120) == 2 && S16(p, 0x646) > 0) {
        func_09A67778_game_task((UnkObj_A *)p, 1, 1, 5);
    } else if (S32(p, 0x1120) == 3 && U8(p, 0x564) == 0 && flag(p, 0x1000) == 0) {
        V6C(p, 1, 3, 4);
    }
}

}
