/* unit_09BA47E0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA47E0_game_task.
 */
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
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
    virtual void vfunc_6C(s32, s32, s32);
    char pad4[0x7C];
    char anim[0x10]; /* 0x80 */
    char pad90[0x2C];
    u16 hBC; /* 0xBC */
    char padBE[0x117];
    u8 step; /* 0x1D5 */
    u8 b1D6; /* 0x1D6 */
    u8 b1D7; /* 0x1D7 */
    char pad1D8[0xE];
    u16 h1E6; /* 0x1E6 */
    char pad1E8[0x228];
    u32 w410; /* 0x410 */
    s32 w414; /* 0x414 */
    char pad418[0x50];
    s16 h468; /* 0x468 */
    char pad46A[0xEE];
    u8 b558; /* 0x558 */
    char pad559[0xBC7];
    s32 w1120; /* 0x1120 */
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864408(f32, char *, s32);
extern u8 func_08864348(f32, char *, s32);
extern void func_09A6F4C0_game_task(Obj *, s32, s16, s16);
extern void func_088D5C74(Obj *, s32, s32, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, Obj *, s32, s32);
extern void func_09A677F8_game_task(Obj *, s32, s32, s32);
extern void func_08812F90(Unk089CBBE4 *, s32, Obj *);
extern void func_08865CEC(Obj *, s16);
extern s32 func_09BA6598_game_task(Obj *);
extern void func_09BA6220_game_task(Obj *, s32);

static inline s32 is_local(Obj *o) {
    return (s32)(o->h1E6 == D_089CC438->unk28);
}

static inline s32 in_frames(Obj *o, f32 lo, f32 hi) {
    s32 r;
    if ((u8)func_08864408(lo, o->anim, 0) != 0 && (u8)func_08864408(hi, o->anim, 0) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

void func_09BA47E0_game_task(Obj *o, s32 kind) {
    switch (o->step) {
    case 0:
        func_09A6F4C0_game_task(o, 0, 1, 0);
        o->w414 = 0;
        o->b1D7 = 0;
        if (kind != 1) {
            o->step++;
            func_088D5C74(o, 0x57A, 4, 0);
            func_08865CEC(o, 0);
            func_09A6F4C0_game_task(o, 0, 1, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, o, 7, 0);
            o->h468 = 0x1B;
        } else {
            switch (o->b1D6) {
            case 0:
                o->b1D6++;
                func_08865CEC(o, 0);
                func_088D5C74(o, 0x581, 4, 0);
                func_09A6F4C0_game_task(o, 0, 1, 0);
                o->w410 |= 8;
                break;
            case 1:
            default:
                if (!(o->hBC & 1)) {
                    o->step++;
                    func_088D5C74(o, 0x57A, 0, 0x10);
                    func_08865CEC(o, 0);
                    func_09B62E48_game_task(D_09C18FD0_game_task, o, 7, 0);
                }
                break;
            }
        }
        break;
    case 1:
    default:
        if ((u8)func_09BA6598_game_task(o) == 1) {
            break;
        }
        if (func_08864348(58.0f, o->anim, 0)) {
            func_08812F90(D_089CBBE4, 2, o);
        }
        if (is_local(o) == 1) {
            if ((u8)in_frames(o, 30.0f, 88.0f) && o->w1120 == 2) {
                o->w414 = 1;
            }
        }
        if (!(o->hBC & 1)) {
            func_09A677F8_game_task(o, 0, 6, 0);
            break;
        }
        if (o->b558 == 0) {
            if ((u8)in_frames(o, 80.0f, 120.0f)) {
                func_09BA6220_game_task(o, 2);
                break;
            }
            if (func_08864408(70.0f, o->anim, 0) && o->w414 != 0) {
                o->vfunc_6C(1, 2, 4);
            }
        }
        break;
    }
}

}
