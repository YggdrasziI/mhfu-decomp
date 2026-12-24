/* unit_09BB2D10: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB2D10_game_task.
 * Owns jtbl_09C10C28_game_task (6 words).
 */
#include "unk_nodes.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef short s16;
typedef int s32;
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
    virtual void vfunc_6C(u16, s32, s32);
    char pad4[0x80 - 0x4];
    char ent80[0x3C]; /* 0x80 */
    u16 hBC; /* 0xBC */
    s8 bBE; /* 0xBE */
    char padBF[0x1D5 - 0xBF];
    u8 b1D5; /* 0x1D5 */
    u8 b1D6; /* 0x1D6 */
    u8 b1D7; /* 0x1D7 */
    char pad1D8[0x1E6 - 0x1D8];
    u16 h1E6; /* 0x1E6 */
    char pad1E8[0x410 - 0x1E8];
    s32 w410; /* 0x410 */
    s32 w414; /* 0x414 */
    char pad418[0x49E - 0x418];
    u16 h49E; /* 0x49E */
    char pad4A0[0x5F5 - 0x4A0];
    u8 b5F5; /* 0x5F5 */
    char pad5F6[0x67C - 0x5F6];
    u8 b67C; /* 0x67C */
    char pad67D[0x111C - 0x67D];
    s32 w111C; /* 0x111C */
    s32 w1120; /* 0x1120 */
};
#define U8(o, k) (*(u8 *)((char *)(o) + (k)))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern s16 D_09C0BD28_game_task[];
extern u8 D_09C0BD38_game_task[];
extern void func_09A6F4C0_game_task(Obj *, s32, s16, s16);
extern void func_088D5C74(Obj *, s32, s32, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, Obj *, s32, s32);
extern void func_09A67778_game_task(Obj *, u16, s32, s32);
extern void func_09A677F8_game_task(Obj *, s32, s32, s32);
extern s32 func_09A8B4D0_game_task(Obj *, s32);
extern s32 func_09A8B160_game_task(Obj *);
extern s32 func_09A8B798_game_task(Obj *, s32);
extern void func_09A8BB90_game_task(Obj *);
extern u8 func_08864408(f32, char *, s32);
extern u8 func_08864348(f32, char *, s32);
extern u8 func_08865BAC(Obj *);
extern void func_09C85BB0(Obj *, s16);
extern void func_09CA7F28(Obj *, s32);
extern s32 func_09BB4850_game_task(Obj *);
extern s32 func_09BB4890_game_task(Obj *, u8, u8);
extern s32 func_09BB4D10_game_task(Obj *);
extern void func_09BB4D20_game_task(Obj *);
extern void func_09BB4DA0_game_task(Obj *);
}

static inline s32 in_range(Obj *o, f32 lo, f32 hi) {
    if ((u8)func_08864408(lo, o->ent80, 0) != 0 && (u8)func_08864408(hi, o->ent80, 0) == 0) {
        return 1;
    }
    return 0;
}

extern "C" void func_09BB2D10_game_task(Obj *o, s32 mode) {
    switch (o->b1D5) {
    case 0:
        o->b1D6 = 0;
        o->b1D7 = 0xFF;
        func_09A6F4C0_game_task(o, 0, 1, 0);
        switch (mode) {
        case 0:
        default:
            o->b1D5 = 2;
            func_088D5C74(o, 0x57D, 4, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x3F, 0);
            return;
        case 1:
            o->b1D5 += 1;
            func_088D5C74(o, 0x3F2, 2, 0);
            o->w410 |= 8;
            func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x41, 0);
            break;
        case 2:
        case 3:
            o->b1D5 = 2;
            func_088D5C74(o, 0x57D, 6, 0xA);
            if (mode == 3) {
                func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x42, 0);
            } else {
                func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x3F, 0);
            }
            break;
        case 4:
            o->b1D5 = 2;
            func_088D5C74(o, 0x57D, 4, 0xA);
            func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x3F, 0);
            o->w111C |= 0x1000;
            break;
        case 5:
            o->b1D5 = 2;
            func_088D5C74(o, 0x57D, 6, 0xA);
            func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x3F, 0);
            break;
        }
        break;
    case 1:
        if (!(o->hBC & 1)) {
            o->b1D5 += 1;
            func_088D5C74(o, 0x57D, 0, 0x22);
        }
        break;
    case 2:
    default:
        if (!(o->hBC & 1)) {
            func_09A677F8_game_task(o, 0, 6, 0);
        } else if ((u8)func_09A8B4D0_game_task(o, 7) != 1) {
            if ((s32)(o->h1E6 == D_089CC438->unk28) == 1) {
                if (o->b1D7 == 0xFF) {
                    if ((u8)in_range(o, 36.0f, 80.0f)) {
                        o->b1D7 = func_09BB4850_game_task(o);
                        o->b1D7 = func_09BB4890_game_task(o, o->b1D7, 1);
                    }
                }
                if (o->b1D7 != 0xFF) {
                    if ((u8)in_range(o, 36.0f, 80.0f)) {
                        if (o->b1D7 == 1) {
                            func_09A8BB90_game_task(o);
                            if (o->b67C == 0 || (u8)func_09BB4D10_game_task(o) == 0) {
                                o->vfunc_6C(1, 0xE, 0xC);
                            } else {
                                o->vfunc_6C(1, 1, 4);
                            }
                        } else {
                            func_09BB4890_game_task(o, o->b1D7, 0);
                        }
                    }
                }
                if ((u8)func_08864408(36.0f, o->ent80, 0) != 0) {
                    func_09A8B160_game_task(o);
                }
            }
        }
        break;
    }
}
