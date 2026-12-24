/* unit_09BA4618: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA4618_game_task.
 */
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
    char pad1D6[0x1];
    u8 b1D7; /* 0x1D7 */
    char pad1D8[0xE];
    u16 h1E6; /* 0x1E6 */
    char pad1E8[0x228];
    u32 w410; /* 0x410 */
    char pad414[0x54];
    s16 h468; /* 0x468 */
    char pad46A[0x16];
    u32 w480; /* 0x480 */
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864408(f32, char *, s32);
extern void func_09A6F4C0_game_task(Obj *, s32, s16, s16);
extern void func_088D5C74(Obj *, s32, s32, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, Obj *, s32, s32);
extern void func_09A677F8_game_task(Obj *, s32, s32, s32);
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

static inline u8 flag_ready(Obj *o) {
    u32 f = o->w480;
    u8 r;
    if ((s32)((o->w410 & 8) != 0) == 1 && (f & 0x200)) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

void func_09BA4618_game_task(Obj *o) {
    switch (o->step) {
    case 0:
        o->step++;
        o->b1D7 = 0;
        func_088D5C74(o, 0x579, 4, 0);
        func_09B62E48_game_task(D_09C18FD0_game_task, o, 6, 0);
        func_09A6F4C0_game_task(o, 0, 1, 0);
        o->h468 = 0x3C;
        break;
    case 1:
    default:
        if ((u8)func_09BA6598_game_task(o) == 1) {
            break;
        }
        if (!(o->hBC & 1)) {
            func_09A677F8_game_task(o, 0, 6, 0);
            break;
        }
        if (is_local(o) == 1) {
            if ((u8)in_frames(o, 50.0f, 80.0f)) {
                func_09BA6220_game_task(o, 1);
            }
            if (func_08864408(72.0f, o->anim, 0) && flag_ready(o)) {
                o->vfunc_6C(1, 0xD, 0);
            }
        }
        break;
    }
}

}
