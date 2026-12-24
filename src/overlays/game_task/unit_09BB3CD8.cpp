/* unit_09BB3CD8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB3CD8_game_task.
 */
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#define B(p, k) (*(u8 *)((char *)(p) + (k)))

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
    char anim[4];
    char pad84[0x38];
    u16 hBC;
    char padBE[0x117];
    u8 b1D5;
    u8 b1D6;
    u8 b1D7;
    char pad1D8[0xE];
    u16 h1E6;
    char pad1E8[0x280];
    s16 h468;
    char pad46A[0x212];
    u8 b67C;
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09A6F4C0_game_task(Obj *, s32, s16, s16);
extern void func_088D5C74(Obj *, s32, s32, s32);
extern u8 func_08864408(f32, char *, s32);
extern void func_09A677F8_game_task(Obj *, s32, s32, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, Obj *, s32, s32);
extern s32 func_09A8B4D0_game_task(Obj *, s32);
extern s32 func_09BB4850_game_task(Obj *);
extern s32 func_09BB4890_game_task(Obj *, u8, u8);
extern s32 func_09BB4D10_game_task(Obj *);
extern s32 func_09A8B160_game_task(Obj *);

static inline s32 in_range(char *anim, f32 from, f32 to) {
    if (func_08864408(from, anim, 0) != 0 && func_08864408(to, anim, 0) == 0) {
        return 1;
    }
    return 0;
}

void func_09BB3CD8_game_task(Obj *p, s32 mode) {
    switch (p->b1D5) {
    case 0:
        p->b1D5++;
        p->b1D6 = 0;
        p->b1D7 = 0xFF;
        func_09A6F4C0_game_task(p, 0, 1, 0);
        switch (mode) {
        case 0:
        default:
            func_088D5C74(p, 0x57E, 4, 10);
            p->h468 = 0x19;
            break;
        case 1:
        case 2:
            func_088D5C74(p, 0x57E, 4, 0x14);
            p->h468 = 0x14;
            break;
        }
        func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x40, 0);
        break;
    case 1:
    default:
        if (!(p->hBC & 1)) {
            func_09A677F8_game_task(p, 0, 4, 0);
        } else if ((u8)func_09A8B4D0_game_task(p, 7) != 1) {
            if ((s32)(p->h1E6 == D_089CC438->unk28) == 1) {
                if (p->b1D7 == 0xFF) {
                    if ((u8)in_range(p->anim, 54.0f, 100.0f)) {
                        p->b1D7 = func_09BB4850_game_task(p);
                        p->b1D7 = func_09BB4890_game_task(p, p->b1D7, 1);
                    }
                }
                if (p->b1D7 != 0xFF) {
                    if ((u8)in_range(p->anim, 54.0f, 100.0f)) {
                        if (p->b1D7 == 1) {
                            if (p->b67C == 0 || !(u8)func_09BB4D10_game_task(p)) {
                                p->vfunc_6C(1, 0xE, 0xC);
                            } else {
                                p->vfunc_6C(1, 0xD, 4);
                            }
                        } else {
                            func_09BB4890_game_task(p, p->b1D7, 0);
                        }
                    }
                }
                if (func_08864408(54.0f, p->anim, 0) != 0) {
                    func_09A8B160_game_task(p);
                }
            }
        }
        break;
    }
}

}
