/* unit_09BA62B0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA62B0_game_task.
 */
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
    char pad4[0x1E2];
    u16 h1E6; /* 0x1E6 */
    char pad1E8[0xB0];
    u8 b298; /* 0x298 */
    u8 b299; /* 0x299 */
    char pad29A[0x86];
    u16 h320; /* 0x320 */
    char pad322[0xEE];
    u32 w410; /* 0x410 */
    char pad414[0x6C];
    u32 w480; /* 0x480 */
    u32 w484; /* 0x484 */
    char pad488[0xD2];
    s16 h55A; /* 0x55A */
    char pad55C[0xB8];
    u32 w614; /* 0x614 */
    char pad618[0xB08];
    s32 w1120; /* 0x1120 */
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern void func_09A67778_game_task(Obj *, u16, s32, s32);
extern void func_09A8BB90_game_task(Obj *);
extern s32 func_08865CB8(Obj *, s32, s32);
extern s32 func_088D71F0(Obj *);
extern s32 func_09AA5EB0_game_task(Obj *);
extern void func_09BA6748_game_task(Obj *);

static inline s32 is_local(Obj *o) {
    return (s32)(o->h1E6 == D_089CC438->unk28);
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

void func_09BA62B0_game_task(Obj *o) {
    if (is_local(o)) {
        func_09A8BB90_game_task(o);
        if ((o->w484 & 0x4000) && o->h55A >= 0x4B) {
            func_09A67778_game_task(o, 0, 0x1C, 4);
            return;
        }
        if (flag_ready(o) && o->h55A > 0) {
            if (func_09AA5EB0_game_task(o)) {
                if ((u8)func_08865CB8(o, 1, 4) == 0) {
                    o->h320 = func_088D71F0(o);
                    o->vfunc_6C(1, 4, 0);
                } else {
                    o->h320 = func_088D71F0(o);
                }
            } else if (o->b298 == 1) {
                if (o->b299 != 3 && o->b299 != 0xC && o->b299 != 0xD && o->b299 != 0xE) {
                    o->vfunc_6C(1, 0xC, 0);
                }
            } else {
                o->vfunc_6C(1, 0xC, 0);
            }
            if (o->w1120 == 2 && (s32)((o->w614 & 1) != 0) == 0) {
                func_09BA6748_game_task(o);
            }
        } else {
            func_09BA6748_game_task(o);
        }
    }
}

}
