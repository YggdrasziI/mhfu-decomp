/* unit_09BADFF8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BADFF8_game_task.
 */
#include "unk_camera.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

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

struct Obj : VObj {
    char pad004[0x1F4 - 0x4];
    s32 f1F4;
    char pad1F8[0x320 - 0x1F8];
    u16 h320;
    char pad322[0x480 - 0x322];
    s32 f480;
    char pad484[0x49C - 0x484];
    u16 h49C;
};

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern u16 func_088147C8(Unk089CBBE4 *);
extern s32 func_09AA5EB0_game_task(Obj *);

void func_09BADFF8_game_task(Obj *p, s32 a, s32 b, s32 c, s32 turn) {
    s32 ang;
    s32 diff;

    if ((u8)turn == 1) {
        if (D_089CC438->unk6ADE4 == 1) {
            if (func_09AA5EB0_game_task(p) > 0) {
                ang = (u16)(p->h49C + func_088147C8(D_089CBBE4));
                diff = (u16)(ang - p->f1F4);
                if (diff + 0x1000 < 0x2000) {
                    p->f1F4 = ang;
                } else if (diff < 0x8000) {
                    p->f1F4 += 0x1000;
                } else {
                    p->f1F4 -= 0x1000;
                }
                p->h320 = p->f1F4;
            }
        } else if (p->f480 & 0x800000) {
            p->h320 += 0x1000;
        } else if (p->f480 & 0x200000) {
            p->h320 -= 0x1000;
        }
    }
    p->vfunc_6C(a, b, c);
}

}
